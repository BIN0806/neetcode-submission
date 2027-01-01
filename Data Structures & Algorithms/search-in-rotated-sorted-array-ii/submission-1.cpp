class Solution {
public:
    bool search(vector<int>& nums, int target) {
        int l = 0, r = nums.size();
        while (l < r) {
            int mid = (r + l) / 2;
            if (nums[mid] == target) {
                return true;
            } else if (nums[l] < target && target < nums[mid] ) {
                r = mid;
            } else {
                l = mid + 1;
            }
        }


        return false;        
    }
};