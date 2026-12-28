/** 
 * Forward declaration of guess API.
 * @param  num   your guess
 * @return 	     -1 if num is higher than the picked number
 *			      1 if num is lower than the picked number
 *               otherwise return 0
 * int guess(int num);
 */

class Solution {
public:
    int guessNumber(int n) {
        int l = 1, r = n;

        while (l < r) {
            int delta = r - l;
            int m1 = (l + delta) / 3;
            int m2 = (r - delta) / 2;
            if (guess(m1) == 0) {return m1;}
            if (guess(m2) == 0) {return m2;}
            if (guess(m1) + guess(m2) == 0) {
                l = m1 + 1;
                r = m2 - 1;    
            }
            else if (guess(mid) == -1) { r = m1;}
            else if (guess(mid) == 1) { l = m2 + 1;}
        }

        return r;
    }
};