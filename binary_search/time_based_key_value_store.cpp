#include <vector>
#include <string>
#include <unordered_map>
#include <algorithm>
using namespace std;

class TimeMap {
private:
    unordered_map<string, vector<pair<int, string>>> key_time_value;
    
public:
    TimeMap() {}
    
    void set(string key, string value, int timestamp) {
        key_time_value[key].push_back({timestamp, value});
    }
    
    string get(string key, int timestamp) {
        if (key_time_value.find(key) == key_time_value.end()) {
            return "";
        }
        
        vector<pair<int, string>>& values = key_time_value[key];
        int left = 0, right = values.size() - 1;
        string result = "";
        
        while (left <= right) {
            int mid = left + (right - left) / 2;
            if (values[mid].first <= timestamp) {
                result = values[mid].second;
                left = mid + 1;
            } else {
                right = mid - 1;
            }
        }
        
        return result;
    }
};
// set时间复杂度：O(1)
// get时间复杂度：O(log n)
// 空间复杂度：O(n)