class Solution {
public:
    int search(vector<int>& nums, int target) {
        int l = 0, r = nums.size() - 1;
        int mid;
        // [4, 1, 2, 3]
        while (l <= r) {
            mid = (l + r) / 2;
            if (nums[mid] == target) { return mid; }
            if (nums[mid] <= nums[r]) {
                if (nums[mid] <= target && target < nums[right]) {
                    l = mid + 1;
                } else {
                    r = mid - 1;
                }
            } else {
                if (nums[left] <= target && target < nums[mid]) {
                    r = mid - 1;
                } else {
                    l = mid + 1;
                }
            }
        }

       return -1; 
    }
};
