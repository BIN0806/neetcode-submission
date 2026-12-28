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
        int l = 0, r = nums.size();

        while (l < r) {
            int mid = (r + l) / 2;
            if (guess(nums[mid]) == 0) {return mid;}
            else if (guess(nums[mid]) == -1) { r = mid;}
            else if (guess(nums[mid]) == 1) { l = mid + 1;}
        }

        return nums[r];
    }
};