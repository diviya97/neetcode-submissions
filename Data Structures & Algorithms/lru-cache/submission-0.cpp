class LRUCache {
    unordered_map<int, list<pair<int,int>>::iterator> mp;
    list<pair<int,int>> lru;
    int cap;
public:
    LRUCache(int capacity) {
        cap=capacity;
    }
    
    int get(int key) {
        auto it = mp.find(key);
        if(it==mp.end()){
            return -1;
        }

        int val = it->second->second;
        lru.erase(it->second);
        lru.push_front({key,val});
        it->second=lru.begin();
        return val;
    }
    
    void put(int key, int value) {
        auto it = mp.find(key);
        if(it!=mp.end()){
            lru.erase(it->second);
            mp.erase(it);
        }
        lru.push_front({key,value});
        mp[key]=lru.begin();
        
        if(mp.size()>cap){
            mp.erase(lru.rbegin()->first);
            lru.pop_back();
        }
    }
};
