// You are given an integer n. You need to return the number of odd digits present in the number.
// The number will have no leading zeroes, except when the number is 0 itself.

class Solution {
public:
    int countOddDigit(int n) {
        if(n == 0) return 0;
        int cnt = 0;

        while(n > 0){
            if((n % 10) % 2 != 0){
                cnt = cnt + 1;
            }
            n = n / 10;
        }
        return cnt;

    }
};