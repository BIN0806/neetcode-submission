#include <vector>
#include <stack>
#include <ranges>
using namespace std;

class Solution {
public:
    vector<int> dailyTemperatures(vector<int>& temperatures) {
        int n = temperatures.size();
        vector<int> res(n, 0);
        stack<pair<int,int>> stk {};
        // for (const int& temp: temperatures) {
        int oldTemp, oldIdx;
        for (auto [i, temp]: views::enumerate(temperatures)) {
            
            if (!stk.empty()) {
                while (!stk.empty() && stk.top().first < temp) {
                    auto [oldTemp, oldIdx] = stk.top();
                    stk.pop();
                    res[oldIdx] = i - oldIdx;
                }
            }

            stk.push({temp, i});
        }
        return res;        
    }
};
