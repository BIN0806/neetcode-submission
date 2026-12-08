#include <vector>
#include <stack>
#include <algorithm>
using namespace std;

class Solution {
public:
    int largestRectangleArea(vector<int>& heights) {
        int n = heights.size();

        int area = 0, best = 0, j = 0;
        stack<int> stk;
        for (size_t i = 0; i < n; ++i) {
            while (!stk.empty() && heights[stk.top()] != heights[i]) {
                j = stk.top(); stk.pop();
                area = heights[j] * (i - j + 1);            
                best = max(best, area);
                j = i;
            }
            stk.push(i);
        }
        return best;
    }
};
