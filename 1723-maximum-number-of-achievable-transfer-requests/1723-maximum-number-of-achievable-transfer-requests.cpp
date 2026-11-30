class Solution {
public:
    int best=0;
    int k;
    void solve(vector<vector<int>>& requests,std::vector<int>& bucket,int curr_max,int i){
        if(i==k){
            for(const auto &buck:bucket){
                if(buck!=0){
                    return;
                }
            }
            
            best=std::max(best,curr_max);
            return;
        }

        bucket[requests[i][1]]++;
        bucket[requests[i][0]]--;
        solve(requests,bucket,curr_max+1,i+1);
        bucket[requests[i][1]]--;
        bucket[requests[i][0]]++;

        solve(requests,bucket,curr_max,i+1);

        
    }
    int maximumRequests(int n, vector<vector<int>>& requests) {
        
        k=requests.size();
        std::vector<int> bucket(n,0);
        solve(requests,bucket,0,0);
        return best;
    }
};