class TimeMap {
public:
    using val_t = std::vector<std::pair<std::string, int>>;

    TimeMap() {
        
    }
    
    void set(string key, string value, int timestamp) {
        mp[key].emplace_back(std::make_pair(value, timestamp));
    }
    
    string get(string key, int timestamp) {
        auto f = mp.find(key);
        if (f != mp.end()) {
            int l = 0;
            int r = f->second.size() - 1;
            std::string ret{};
            while (l <= r) {
                int m = ((r - l) / 2) + l;
                if (f->second[m].second == timestamp) {
                    return f->second[m].first;
                } else {
                    if (f->second[m].second > timestamp) {
                        r = m - 1;
                    } else {
                        ret = f->second[m].first;
                        l = m + 1;
                    }
                }

            }
            return ret;
        } else {
            return "";
        }
    }
    std::unordered_map<std::string, val_t> mp;
};
