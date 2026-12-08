#include <vector>
#include <stack>
#include <algorithm>
using namespace std;

class Solution {
public:
    int largestRectangleArea(vector<int>& heights) {
        int n = heights.size(), area = 0, width, best = 0, j = 0, curr = 0;
        stack<int> stk;
        for (size_t i = 0; i <= n; ++i) {
            curr = (i == n) ? n : heights[i] ;
            while (!stk.empty() && heights[stk.top()] > curr) {
                j = stk.top(); 
                stk.pop();

                width = stk.empty() ? i  : i - stk.top() - 1;
                
                area = heights[j] * width;            
                best = max(best, area);
            }
            stk.push(i);
        }
        // handle off by one?
        return best;
    }
};
