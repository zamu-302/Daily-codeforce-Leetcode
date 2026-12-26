class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        std::vector<bool> seen(100,false);
        for(const auto& bulb:bulbs){
            seen[bulb-1]=(seen[bulb-1]^true);
        }
        std::vector<int> ans;
        ans.reserve(bulbs.size());
        for(int i=0;i<100;i++){
            if(seen[i]){
                ans.push_back(i+1);
            }

        }
        return ans;
    }
};