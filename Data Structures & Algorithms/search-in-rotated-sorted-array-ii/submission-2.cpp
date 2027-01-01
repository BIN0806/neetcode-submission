#define debug(v, l, r) \    
    for (int i = l; l < r; ++l) {cout << v[i] << " "; \ cout << endl;}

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
                debug(v, l, r);
            } else if (nums[mid] < target && target < nums[r]) {
                l = mid + 1;
                debug(v, l, r);
            } else {
                r = mid; // the above 2 are valid but this one implies that it doesn't matter
                cout << "Agnostic ";
                debug(v, l, r);
            }
        }


        return false;        
    }
};