#include <vector>

using namespace std;

class Solution {
public:
    int minSubArrayLen(int target, vector<int>& nums) {
        int res = 0; 
        int l = 0;
        int curSum = 0;
        if (curSum == target) { return 0; }

        for (int r = 0; r < nums.size(); ++r) {
            curSum += nums[r];    
            while (curSum > target) { 
                curSum -= nums[l++];    
            }
            if (curSum == target) { 
                res = min(res, r - l + 1);
            } 

        }
        return res;        
    }
};