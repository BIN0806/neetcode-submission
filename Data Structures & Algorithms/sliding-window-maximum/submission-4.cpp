class Solution {
public:
    vector<int> maxSlidingWindow(vector<int>& nums, int k) {
        int n = nums.size();
        vector<int> res(n - k + 1, -1);        

        int max = 0; 
        int l = 0;
        for (int r = 0; r < n; ++r) {
            while (r - l < k) {
                continue;
            }

        }
    }
};
