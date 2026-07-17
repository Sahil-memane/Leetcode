class Solution {
public:
    vector<int> gcdValues(vector<int>& nums, vector<long long>& queries) {

        int n = nums.size();
        int maxVal = *max_element(nums.begin(), nums.end());

        // divisorFreq[d] = how many numbers are divisible by d
        vector<int> divisorFreq(maxVal + 1, 0);

        for (int num : nums) {
            for (int j = 1; j * j <= num; j++) {
                if (num % j == 0) {
                    divisorFreq[j]++;

                    if (j != num / j)
                        divisorFreq[num / j]++;
                }
            }
        }

        // pairsWithGcd[g] = number of pairs having gcd exactly g
        vector<long long> pairsWithGcd(maxVal + 1, 0);

        for (int g = maxVal; g >= 1; g--) {
            long long cnt = divisorFreq[g];

            pairsWithGcd[g] = cnt * (cnt - 1LL) / 2;

            for (int mult = 2 * g; mult <= maxVal; mult += g) {
                pairsWithGcd[g] -= pairsWithGcd[mult];
            }
        }

        // Prefix sum
        vector<long long> prefix(maxVal + 1, 0);

        for (int g = 1; g <= maxVal; g++) {
            prefix[g] = prefix[g - 1] + pairsWithGcd[g];
        }

        vector<int> answer(queries.size());

        for (int i = 0; i < queries.size(); i++) {

            long long idx = queries[i];

            int l = 1;
            int r = maxVal;
            int ans = maxVal;

            while (l <= r) {
                int mid = l + (r - l) / 2;

                if (prefix[mid] > idx) {
                    ans = mid;
                    r = mid - 1;
                } else {
                    l = mid + 1;
                }
            }

            answer[i] = ans;
        }

        return answer;
    }
};