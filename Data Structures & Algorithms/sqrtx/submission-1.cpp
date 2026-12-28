class Solution {
public:
    int mySqrt(int x) {
        long long r = x;
        while (r * r > x) {r = (r  + 1) >> 1;}
        return r;
    }
};