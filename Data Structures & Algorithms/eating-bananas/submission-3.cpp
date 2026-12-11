#include <cmath>
#include <vector>

using namespace std;
class Solution {
public:
    int simulate(vector<int>& piles, int k) {
        int x = 0;
        for (int p : piles ) {
            x += ceil(p * 1.0 / k);
        }
        return x;
    }

    int minEatingSpeed(vector<int>& piles, int h) {      
        int l = 1, r = *max_element(piles.begin(), piles.end());;
        int mid;
        long long time;
        int res = r; 

        while (l < r) {
            mid = ceil((r * 1.0 + l) / 2);
            time = simulate(piles, mid);

            if (time <= h) { 
                res = mid;
                r = mid - 1;
            }
            else { 
                l = mid + 1;
            }
        }

        return res;
    }
};
