class Solution {
public:
    vector<vector<string>> mostPopularCreator(vector<string>& creators, vector<string>& ids, vector<int>& views) {
        unordered_map<std::string,std::pair<int,std::string>> name_id; // changed: store {views, id}
        unordered_map<std::string,long long>score; // changed: long long to avoid overflow

        for(int i=0;i<creators.size();i++){
            if(!name_id.contains(creators[i]) // changed: insert if creator is new
               || views[i]>name_id[creators[i]].first // changed: or this video has more views
               || (views[i]==name_id[creators[i]].first && name_id[creators[i]].second>ids[i])){ // changed: or same views, smaller id
                name_id[creators[i]]={views[i],ids[i]}; // changed: save views with id
            }
            score[creators[i]]+=views[i];
        }
        std::priority_queue<std::tuple<long long,std::string,std::string>>pq; // changed: tuple so score stays numeric
        for(const auto& [key,value]:name_id){ // changed: reference, no copy
            pq.push({score[key],key,value.second}); // changed: id is value.second
        }
        std::vector<std::vector<std::string>> ans;
        auto val=pq.top();
        pq.pop();
        ans.push_back({std::get<1>(val),std::get<2>(val)}); // changed: tuple access
        while(!pq.empty() && std::get<0>(val)==std::get<0>(pq.top())){ // changed: empty check + tuple access
            ans.push_back({std::get<1>(pq.top()),std::get<2>(pq.top())}); // changed: tuple access
            pq.pop();
        }
        return ans;
    }
};