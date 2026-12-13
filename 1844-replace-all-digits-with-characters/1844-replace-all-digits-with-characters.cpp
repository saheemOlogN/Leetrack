class Solution {
public:
char compute(char c,int n){
    return c+n-'0';
}
    string replaceDigits(string s) {
        string res="";
        for(int i=0;i<s.size();i++){
            if(isdigit(s[i])){
               if(i-1>=0) res+=compute(s[i-1],int(s[i]));
            } else res+=s[i];
        }
        return res;
    }
};