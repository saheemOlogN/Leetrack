class Solution {
public:
    int minDeletion(string s, int k) {
        unordered_map<char,int> mp;
        for(auto &x : s) mp[x]++;

        if(mp.size() <= k) return 0;

        int res = 0;

        vector<pair<char,int>> sorted(mp.begin(), mp.end());

        sort(sorted.begin(), sorted.end(), [](auto &a, auto &b) {
            return a.second < b.second;
        });

        while(sorted.size() > k) {
            res += sorted[0].second;
            sorted.erase(sorted.begin());
        }

        return res;
    }
};