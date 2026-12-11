#include <cmath>
#include <vector>

using namespace std;
class Solution {
public:
    long long simulate(vector<int>& piles, int k) {
        long long x = 0;
        for (int p : piles ) {
            x += ceil(p * 1.0 / k);
        }
        return x;
    }

    int minEatingSpeed(vector<int>& piles, int h) {      
        int l = 1, r = *max_element(piles.begin(), piles.end());;
        int mid;
        long long time;

        while (l < r) {
            mid = (r + l) / 2;
            time = simulate(piles, mid);

            if (time <= h) { 
                r = mid;
            }
            else { 
                l = mid + 1;
            }
        }

        return l;
    }
};
