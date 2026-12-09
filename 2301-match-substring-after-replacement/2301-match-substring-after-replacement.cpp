class Solution {
public:
    bool matchReplacement(string s, string sub, vector<vector<char>>& mappings) {
        int n=s.size();
        int m=sub.size();
        unordered_map<char,unordered_set<char>> mp;
        for(auto &mapping:mappings){
            char from=mapping[0];
            char to=mapping[1];
            mp[from].insert(to);
        }
       
        for(int i=0;i<=abs(m-n);i++){
            bool found=true;
            for(int j=0;j<m;j++){
                char c1=sub[j];
                char c2=s[i+j];

                if(c1!=c2 && !mp[c1].count(c2)){
                    found=false;
                    break;
                }

            }
            if(found) return true;
        }
       
        return false;
    }
};