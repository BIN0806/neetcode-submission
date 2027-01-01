#define debug(v, l, r) \
    for (int i = l; i <= r; ++i) {cout << v[i] << ",";}

class Solution {
public:
    bool search(vector<int>& nums, int target) {
        int l = 0, r = nums.size() - 1;
        while (l <= r) {
            int mid = (r + l) / 2;
            if (nums[mid] == target) {
                return true;
            } else if (nums[l] <= target && target <= nums[mid] ) {
                r = mid;
                debug(nums, l, r);
            } else if (nums[mid] <= target && target <= nums[r]) {
                l = mid + 1;
                debug(nums, l, r);
            } else {
                r = mid - 1; // the above 2 are valid but this one implies that it doesn't matter
                cout << "Agnostic ";
                debug(nums, l, r);
                cout << endl;
            }
        }


        return false;        
    }
};