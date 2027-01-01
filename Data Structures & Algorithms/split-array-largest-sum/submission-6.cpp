#include <cmath>
#include <algorithm> 

class Solution {
public:
    int splitArray(vector<int>& nums, int k) {
        int best = accumulate(nums.begin(), nums.end(), 0);
        int l = *max_element(nums.begin(), nums.end()), r = best;
        
        auto simulate = [&](int i) {
            int cur_sum = 0;
            int partitions = 1;

            for (int n : nums) {
                cur_sum += n;
                if (cur_sum > i) {
                    cur_sum = n;
                    partitions++;
                }
            }

            return partitions <= k;
        };

        while (l < r) {
            int mid = (r + l) / 2;
            if (simulate(mid)) {
                best = min(best, mid);
                r = mid; // go tighter
            }  else {
                l = mid + 1; // go looser
            }

        }

        return best;
    }
};