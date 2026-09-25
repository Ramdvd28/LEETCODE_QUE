class LRUCache {
public:
    int cap;

    deque<pair<int,int>> dq;
    unordered_map<int, int> mp;

    LRUCache(int capacity) {
        cap = capacity;
    }

    int get(int key) {

        if (mp.find(key) == mp.end())
            return -1;

        int value = mp[key];

        for (auto it = dq.begin(); it != dq.end(); it++) {
            if (it->first == key) {
                dq.erase(it);
                break;
            }
        }

        dq.push_back({key, value});

        return value;
    }

    void put(int key, int value) {
        if (mp.find(key) != mp.end()) {
             mp[key] = value;
            for (auto it = dq.begin(); it != dq.end(); it++) {
                if (it->first == key) {
                    dq.erase(it);
                    break;
                }
            }
        }

        dq.push_back({key, value});
        mp[key] = value;

        if (dq.size() > cap) {

            int lruKey = dq.front().first;

            dq.pop_front();

            mp.erase(lruKey);
        }
    }
};