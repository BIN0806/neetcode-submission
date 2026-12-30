#include <numeric>

class Solution {
public:

    int shipWithinDays(vector<int>& weights, int days) {
        int l = *max_element(weights.begin(), weights.end()), r = accumulate(weights.begin(), weights.end(), 0);
        bool simulate(int i) {
            int cur_sum = 0;
            int res = 0;
            for (int w : weights) {
                if (cur_sum + w > i) { 
                    cur_sum = 0; 
                    if (res++ >= days) {return false;}
                }
                cur_sum += w;
            }
            return true;
        }

        while (l < r) {
            int mid = (l + r) / 2;
            if (simulate(mid)) {
                l = mid + 1;
            } else {       
                r = mid;
            }
        }

        return r;
    }
};