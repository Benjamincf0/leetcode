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
        int l = 1;
        int r = n;


        while (l <= r) {
            int g = (l+r)/2;
            int res = guess(g);

            if (res == 0) {
                return g;
            } else if (res == -1) {
                r = g-1;
            } else {
                l = g+1;
            }
        }

        return -1;

    }
};