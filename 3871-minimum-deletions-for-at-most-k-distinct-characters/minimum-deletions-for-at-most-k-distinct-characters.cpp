class Solution {
public:
    int minDeletion(string s, int k) {
        unordered_map<char, int> mp;
        int minDel = 0;

        for(char ch: s) {
            mp[ch]++;
        }

        while(mp.size() > k) {
            auto it = min_element(mp.begin(), mp.end(), 
                [](const auto &a, const auto &b) {
                    return a.second < b.second;
                });
            
            minDel += it->second;
            mp.erase(it);
        }

        return minDel;
    }
};