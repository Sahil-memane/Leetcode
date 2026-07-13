class Solution {
public:
    vector<int> sequentialDigits(int low, int high) {
        int lowLength = to_string(low).length();
        int highLength = to_string(high).length();

        vector<int> res;

        for (int len = lowLength; len <= highLength; len++) {
            int mod = 1;
            for (int i = 1; i < len; i++)
                mod *= 10;

            int curr = 0;
            for (int st = 1; st <= len; st++)
                curr = curr * 10 + st;

            if (curr >= low && curr <= high)
                res.push_back(curr);

            int nextDigit = len + 1;
            while (nextDigit <= 9) {
                curr %= mod;
                curr = curr * 10 + nextDigit;

                if (curr >= low && curr <= high)
                    res.push_back(curr);

                nextDigit++;
            }
}

        return res;

    }
};