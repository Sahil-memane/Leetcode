class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        int n = s.size();

        int matched0 = 0;
        int matched1 = 0;

        for (char c : t) {
            int old0 = matched0;
            int old1 = matched1;

            // Match without replacement
            if (old0 < n && s[old0] == c) {
                matched0 = old0 + 1;
            }

            // Match with at most one replacement
            if (old1 < n && s[old1] == c) {
                matched1 = old1 + 1;
            }

            // Use replacement
            if (old0 < n) {
                matched1 = max(matched1, old0 + 1);
            }
        }

        return matched1 == n;
    }
};
