#include <type_traits>
#include <optional>
#include <cstdint>
#include <string>
#include <unordered_map>
#include <print>

template <typename K, typename V, std::size_t Capacity>
class LRU{

    public:

    bool put(const K& key, const V& value){

        _store[key] = value; // create a new entry in the hash map if it doesn't exist or overwrite an existing one

        return true;
    }

    std::optional<V> get(const K& key){

        auto it = _store.find(key);

        if (it == _store.end()) [[unlikely]]
            return std::nullopt;
        else
            return it->second;

    }

    private:

    std::unordered_map<K, V> _store;
    

};




int main(){

    LRU<std::int64_t, std::string, 3> cache;
    
    // Add something to the cache
    cache.put(1, "hello");
    cache.put(3, "bah");

    auto string1 = cache.get(1);
    auto string3 = cache.get(3);

    std::println("element 1: {}", string1.value_or("missing"));
    std::println("element 3: {}", string3.value_or("missing"));


    return 0;
}