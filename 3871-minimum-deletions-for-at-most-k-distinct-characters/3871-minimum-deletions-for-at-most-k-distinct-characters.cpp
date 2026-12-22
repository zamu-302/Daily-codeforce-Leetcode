class Solution {
public:
    int minDeletion(string s, int k) {
        std::unordered_map<char,int>count;
        for(auto &ch:s){
            count[ch]++;
        }
        int n=count.size();
        if(n<=k){
            return 0;
        }
        std::vector<int>nums;
        for(auto[key,val]:count){
            nums.push_back(val);
        }
        sort(nums.begin(),nums.end());
        int sum=0;
        for(int i=0;i<n-k;i++){
            sum+=nums[i];
        }
        return sum;
        
        
    }
};