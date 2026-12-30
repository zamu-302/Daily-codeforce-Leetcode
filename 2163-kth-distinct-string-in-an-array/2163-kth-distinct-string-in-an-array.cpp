class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        std::unordered_set<std::string>seen;
        std::unordered_set<std::string>dup;
        for(int i=0;i<arr.size();i++){
            if(seen.contains(arr[i])){
                dup.insert(arr[i]);
            }
                seen.insert(arr[i]);
        }
        int i=1;
        std::string ans="";
        for(const auto& str:arr){
            if(dup.contains(str)){
                continue;
            }
            if(i==k){
                return str;
            }
            i++;
        }
        return ans;

       
    }
};