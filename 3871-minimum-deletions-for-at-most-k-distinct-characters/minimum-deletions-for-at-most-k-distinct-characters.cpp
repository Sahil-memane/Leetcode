class Solution {
public:
    int minDeletion(string s, int k) {
        
        // TC = O(n + mlogm) 
        // where: n: string length
        //        m: no of distinct chars / mp length
        // SC = O(m)
        unordered_map<char, int> mp;
        int minDel = 0;

        for(char ch: s) {
            mp[ch]++;
        }

        if(mp.size() <= k) return 0;

        vector<int> freq;

        for(auto &it: mp) {
            freq.push_back(it.second);
        }

        sort(freq.begin(), freq.end());
        int remove = freq.size() - k;

        for(int i=0;i<remove;i++) {
            minDel += freq[i];
        }

        return minDel;
        
        // // TC = O(n + m²) 
        // // where: n: string length
        // //        m: no of distinct chars / mp length
        // // SC = O(m)

        // unordered_map<char, int> mp;
        // int minDel = 0;

        // for(char ch: s) {
        //     mp[ch]++;
        // }

        // while(mp.size() > k) {
        //     auto it = min_element(mp.begin(), mp.end(), 
        //         [](const auto &a, const auto &b) {
        //             return a.second < b.second;
        //         });
            
        //     minDel += it->second;
        //     mp.erase(it);
        // }

        // return minDel;
    }
};