#pragma once
#include <deque>
#include <cstdint>
#include <optional>
#include <cassert>

#include "tick.hpp"

// Measure the longest run where price remains within range N ()
template <std::int64_t N, std::size_t Capacity> // Max range in ITCH units
class LongestRun{

    public:


    void on_tick(const Tick& tick){

        assert(_candidate_runs.size() < Capacity);

        // Go through the queue to eliminate out-of-range runs
        while(!_candidate_runs.empty() ){

            auto& run = _candidate_runs.front();

            if (tick.price > run.max) run.max = tick.price;
            if (tick.price < run.min) run.min = tick.price;

            if ( (run.max - run.min) > N ){
                // run out-of-range. Record its count and Evict it.

                if (run.count > _max_runs)
                    _max_runs = run.count;

                _candidate_runs.pop_front();

            }
            else
                break;
        }

        // Go through the surviving candidates to update their counters
        for (auto& run : _candidate_runs){
            if (tick.price > run.max) run.max = tick.price;
            if (tick.price < run.min) run.min = tick.price;

            run.count++;

        }

        // Beyond capacity, stop recording new ticks.
        if (_candidate_runs.size() < Capacity)
            _candidate_runs.push_back(Run{tick.price, tick.price, 1});

    }

    std::int64_t get_max_run(){

        if (_candidate_runs.empty()) 
            return 0;
        else
            // Max run is either the oldest current run or a past run (stored in _max_runs) 
            return std::max(_candidate_runs.front().count, _max_runs);

    }


    private:

    struct Run{
        std::int64_t min;
        std::int64_t max;
        std::int64_t count;
    };

    // Replace with PMR deque and unsynchronous pool resource
    // TODO: ensure this is allocated on the heap, not on the stack.
    std::deque<Run> _candidate_runs;

    std::int64_t _max_runs{0};

};