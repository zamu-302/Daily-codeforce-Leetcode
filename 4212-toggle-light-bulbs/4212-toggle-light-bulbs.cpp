class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        std::map<int,int> seen;
        for(const auto& bulb:bulbs){
            seen[bulb]++;
        }
        std::vector<int> ans;
        ans.reserve(bulbs.size());
        for(const auto&[key,val]:seen){
            if(val%2==1){
                ans.push_back(key);
            }

        }
        return ans;
    }
};