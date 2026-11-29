class Solution {
public:
    std::unordered_map<int,int>seen;
    std::vector<int> bucket;
    int n;

    bool solution(vector<int>& quantity,int i){
        if(i==n){
            return true;
        }

        for(auto& buck:bucket){
            if(buck<quantity[i]){
                continue;
            }
            buck-=quantity[i];
            if(solution(quantity,i+1)){
                return true;
            }
            buck+=quantity[i];
        }
        return false;
    }

    bool canDistribute(vector<int>& nums, vector<int>& quantity) {
        n=quantity.size();
        for(const auto s:nums){
            seen[s]++;
        }
        for(const auto[key,val]:seen){
            bucket.push_back(val);
        }
        sort(quantity.begin(),quantity.end(),std::greater<int>());
        return solution(quantity,0);

        
    }
};