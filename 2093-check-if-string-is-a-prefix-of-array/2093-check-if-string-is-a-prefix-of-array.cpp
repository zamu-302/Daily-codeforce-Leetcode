class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        string t="";
      
        for(const auto&word:words){
            t+=word;
            if (t == s) return true;
            if (t.length() > s.length()) return false;
        }
        return false;


        
    }
};