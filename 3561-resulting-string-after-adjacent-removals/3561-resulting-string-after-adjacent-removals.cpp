class Solution {
public:
    string resultingString(string s) {
        string st;
        for(int i=0;i<s.size();i++){
            if(!st.empty()  && (abs(s[i] - st.back()) == 1 || abs(s[i] - st.back()) == 25))  st.pop_back();
            else st.push_back(s[i]);
        }
        return st;
    }
};