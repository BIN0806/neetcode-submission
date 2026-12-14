#include <unordered_map>

using namespace std;
class TimeMap {

private: 
    unordered_map<string, vector<pair<int, string>>> keyStore;

public:
    TimeMap() {}
    
    void set(string key, string value, int timestamp) {
        keyStore[key].emplace_back(timestamp, value);
    }
    
    string get(string key, int timestamp) {
        if (!keyStore.contains(key)) { return ""; }
        int l = 0, r = keyStore[key].size() - 1, mid; 
        while (l < r) {
            mid = (r + l) / 2;
            if (keyStore[key][mid].first == timestamp) {
                return keyStore[key][mid].second;
            }
            else if (keyStore[key][mid].first > timestamp) {
                r = mid;
            }
            else if (keyStore[key][mid].first < timestamp) {
                l = mid + 1;
            }
        }    

        return keyStore[key][mid].second;
    }
};
