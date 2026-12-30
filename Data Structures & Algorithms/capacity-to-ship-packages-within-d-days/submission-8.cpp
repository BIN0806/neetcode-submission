#include <numeric>

class Solution {
public:

    int shipWithinDays(vector<int>& weights, int days) {
        int l = *max_element(weights.begin(), weights.end()), r = accumulate(weights.begin(), weights.end(), 0);

        // re-usable lambda ([&] = capture clause by reference or [=] capture by value, or can capture specific such as [&weights, days (or &days)])
        // a lambda has a unique compiler generated type and thus bool doesn't work => use auto
        auto simulate = [&](int i) {
            int cur_sum = 0;
            int num_days = 1;
            for (int w : weights) {
                if (num_days > days) {return false;}
                if (cur_sum + w > i) { 
                    cur_sum = 0; 
                    num_days++;
                }
                cur_sum += w;
            }
            return num_days <= days;
        };

        while (l < r) {
            int mid = (l + r) / 2;
            if (simulate(mid)) {
                r = mid;       // mid is at least T
            } else {        
                l = mid + 1;   // mid and below are F
            }
        }

        return r;
    }
};