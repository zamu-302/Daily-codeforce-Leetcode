class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        unordered_map<int,int> count;
        for(const auto& edge: edges){
            count[edge[0]]++;
            count[edge[1]]++;
        }
        int ans;
        int num=0;
        for(auto &[key,value]:count){
            if(value>num){
                num=value;
                ans=key;
            }
        }
        return ans;
    }
};