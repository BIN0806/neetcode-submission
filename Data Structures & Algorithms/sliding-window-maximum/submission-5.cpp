#include <queue>

using namespace std;

class Solution {
public:
    vector<int> maxSlidingWindow(vector<int>& nums, int k) {
        int n = nums.size();
        vector<int> res(n - k + 1, -1);        
        
        priority_queue<pair<int,int>> heap;
        // vector<int> max_heap(k, 0); // don't pre-init? 
        // vector<int> max_heap;

        for (int i = 0; i < n; ++i) {
            heap.push({nums[i], i});
            // long enough to be a window
            if (i >= k - 1) {
                while (heap.top().second <= i - k) { heap.pop();}
                res[i - k - 1] = max_pq.top().first; 
            }
        }
        return res;
    }
};
