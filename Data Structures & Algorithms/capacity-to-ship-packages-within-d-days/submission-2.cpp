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
        int min_res = r; 
        while (l < r) {
            int mid = (l + r) / 2;
            if (simulate(mid)) {
                min_res = min(min_res, mid);
                r = mid;
            } else {    
                l = mid + 1;   
            }
        }

        return min_res;
    }
};