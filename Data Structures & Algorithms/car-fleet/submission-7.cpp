#include <stack>
#include <vector>
#include <algorithm>

using namespace std;

class Solution {
public:
    int carFleet(int target, vector<int>& position, vector<int>& speed) {
        // monotonic stk 
        stack<double> stk;

        // sort by position in race
        vector<pair<int, int>> cars;
        for (int i = 0; i < position.size(); ++i) {
            cars.push_back({position[i], speed[i]});
        }
        sort(cars.rbegin(), cars.rend()); 

        // reverse iteration slowest at left; i.o. : desc-order
        double timeToDest;
        for (const auto& [p, s] : cars) {
            timeToDest = (double)(target - p) / s;
            if (!stk.empty() && stk.top() >= timeToDest) {
                continue;
            } 
            stk.push(timeToDest);
        }

        return stk.size();
    }
};
