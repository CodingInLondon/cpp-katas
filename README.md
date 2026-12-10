# cpp-katas
C++ is dead, long live C++

This is a sandbox where I experiment with modern C++ language features and low-latency patterns. Most of the work is currently happening in the ``feed_handler`` directory.


## Home Lab

Development is done on a Linux VM. 

For realistic benchmarking, profiling (perf, TMA) and hardware tuning (CPU isolation, thread pinning...), I use:
- a refurbished Intel Core i7
- a rented Intel Xeon (from Cherry Servers)

Regression tests, benchmark harnesses, traffic generators (synthetic or replay) are left to Claude Code.

## Directory structure

```
.
├── src/
│   ├── *.cpp            scratch pads, standalone katas
│   ├── feed-handler/    home lab to practice low-latency patterns in an HFT-like architecture (multicast receive, ITCH decoding, SPSC, book building).
│   │   └── claude       Generated test harnesses and bare-metal benchmarks
│   │
│   ├── modern/          one C++ example per language feature, grouped by standard (Claude-generated)
│   │   └── cpp11/ ... cpp23/
│   │   
│   └── canons/          reference implementations (arena, pool, message parser)
│
└── docs/                rendered version of the md files (HTML, PDF)
```


## Reports


[cpp-top-features.md](cpp-top-features.md): Overview of new features since C++11 (the top 5 in each revision)

[cpp-features-in-bitcoin-core.md](cpp-features-in-bitcoin-core.md): How many of these new features is actually used in Bitcoin Core (which is on C++20)

[low-latency-patterns.md](low-latency-patterns.md): Study of low-latency patterns in the Bitcoin Core code base.





