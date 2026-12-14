class Solution{
  public:
    int lengthOfLongestSubstring(string s){

        // Brute Force
        // TC = O(n^2)
        // SC = O(256)
        int hash[256];
        int maxLen = 0;
        int n = s.length();

        for(int i=0;i<n;i++) {
            fill(hash, hash+256, 0);

            for(int j=i;j<n;j++) {
                if(hash[s[j]] == 1) break;
                
                int len = j - i + 1;
                maxLen = max(maxLen, len);
                hash[s[j]] = 1;
            }
        }

        return maxLen;
    }
};