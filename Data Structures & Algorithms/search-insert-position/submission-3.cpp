class Solution {
public:
    int searchInsert(vector<int>& nums, int target) {
        int l = 0, r = nums.size();

        while (l < r) {
            int mid = (r + l) / 2;
            if (target == nums[mid]) {return mid;}
            else if (target < nums[mid]) { r = mid;}
            else if (target > nums[mid]) { l = mid + 1;}
        }

        return r;
    }
};