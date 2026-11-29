class Solution {
public:
    int minSubArrayLen(int target, vector<int>& nums) {
        int res = INT_MAX; 
        int l = 0;
        int curSum = 0;

        for (int r = 0; r < nums.size(); ++r) {
            curSum += nums[r];    
            while (curSum >= target) { 
                res = min(res, r - l + 1);
                curSum -= nums[l++];    
            }
        }
        return res == INT_MAX ? 0 : res;        
    }
};