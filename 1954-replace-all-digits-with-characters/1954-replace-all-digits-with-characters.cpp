class Solution {
public:
    string replaceDigits(string s) {
        std::string ans(1,s[0]);
        for(int i=1;i<s.length();i++){
            if(std::isdigit(s[i])){
                ans+=(static_cast<char>(s[i-1]+(s[i]-'0')));
            }
            else{
                ans+=(s[i]);
            }
        }
        return ans;

        
    }
};