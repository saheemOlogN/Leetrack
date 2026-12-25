class Solution {
public:
    string solve(string s){
        for(int i=0;i<s.size();i++){
            s[i]++;
        }
        return s;
    }
    char kthCharacter(int k) {

      string word="a";
      while(word.size()<k){
        word+=solve(word);
      }  
      return word[k-1];

    }
};