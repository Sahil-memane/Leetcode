class Solution {
public:
    bool checkDivisibility(int n) {
        int num = n, digitSum = 0, digitProd = 1;

        while(num > 0) {
            int dig = num%10;
            num /= 10;

            digitSum += dig;
            digitProd *= dig;
        }

        return (n % (digitSum+digitProd) == 0);
    }
};