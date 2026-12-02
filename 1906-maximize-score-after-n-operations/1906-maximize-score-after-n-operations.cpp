class Solution {
public:
    int n;
    int best=-1;
    void dfs(vector<int>& nums,vector<int>& gcds,vector<bool>& visited){
        if(n/2==gcds.size()){
            std::vector<int> idx(gcds.size());
            std::iota(idx.begin(),idx.end(),0);
            sort(idx.begin(),idx.end(),[&](int a,int b){ return gcds[a]<gcds[b];});
            int curr_sum=0;
            for(int i=0;i<gcds.size();i++){
                curr_sum+=((i+1)*gcds[idx[i]]);
            }
            best=std::max(curr_sum,best);
            return;
        }

        int i;
        for(i=0;i<n;i++){
            if(!visited[i]){
                break;
            }
        }
        for(int j=i+1;j<n;j++){
            if(visited[j]){
                continue;
            }
            visited[i]=true;
            visited[j]=true;
            gcds.push_back(std::gcd(nums[i],nums[j]));
            dfs(nums,gcds,visited);
            visited[i]=false;
            visited[j]=false;
            gcds.pop_back();
        }
       

        }
    


    int maxScore(vector<int>& nums) {
        n=nums.size();
        std::vector<bool>visited(nums.size(),false);
        std::vector<int>gcds;
        dfs(nums,gcds,visited);
        return best;

    }
};