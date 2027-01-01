#include <cmath>
#include <algorithm> 

class Solution {

private: 
    vector<int> prefix;
    int n;
public:
    int splitArray(vector<int>& nums, int k) {
        int n = nums.size();
        int best = accumulate(nums.begin(), nums.end(), 0);
        int l = *max_element(nums.begin(), nums.end()), r = best;
        
        prefix.resize(n, 0);
        prefix[0] = nums[0]; // base case
        for (int i = 1; i < n; ++i) {
            prefix[i] = prefix[i-1] + nums[i];
        }
        
        // auto simulate = [&](int i) { // can optimize
        //     int cur_sum = 0;
        //     int partitions = 1;

        //     for (int n : nums) {
        //         cur_sum += n;
        //         if (cur_sum > i) {
        //             cur_sum = n;
        //             partitions++;
        //         }
        //     }

        //     return partitions <= k;
        // };


        auto simulate = [&](int sum) {
            int cur_sum = 0;
            int partitions = 0;
            int i = 0;
            while (i < n) {
                int l = i, r = n;
                while (l < r) {
                    int mid = (r + l) / 2;
                    if (prefix[mid] - prefix[i] <= sum) {
                        l = mid + 1;
                    } else {
                        r = mid;
                    }
                }
                subarrays++;
                i = r;
                if (subarrays > k) { return false;}
            }
            return true;
        };


        while (l <= r) {
            int mid = (r + l) / 2;
            if (simulate(mid)) {
                best = mid;
                r = mid - 1; // go tighter
            }  else {
                l = mid + 1; // go looser
            }

        }

        return best;
    }
};