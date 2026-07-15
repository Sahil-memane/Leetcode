class Solution {
public:
    int gcdOfOddEvenSums(int n) {
        
        int sumOdd = 0, sumEven = 0, num = 1;

        for(int i=0;i<n;i++) {
            sumOdd += num;
            sumEven += (++num);
            num++;
        }

        return gcd(sumOdd, sumEven);
    }
};