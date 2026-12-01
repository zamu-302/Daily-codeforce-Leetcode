class Solution {
public:
    std::unordered_set<char> non_zero;
    std::unordered_map<char,int>char_count;
    bool dfs(std::vector<std::pair<int,char>>& candidates,int curr_sum,int curr_idx,std::vector<char>&digits){
        if(curr_idx==candidates.size()){
            return curr_sum==0;
        }
        if(abs(curr_sum)>9*(candidates[curr_idx].first)*(candidates.size()-curr_idx)){
            return false;
        }
        for(int i=0;i<10;i++){
            if(digits[i]!=' ') continue;
            if(i==0 && non_zero.contains(candidates[curr_idx].second)) continue;
            digits[i]=candidates[curr_idx].second;
            if(dfs(candidates,curr_sum+i*candidates[curr_idx].first,curr_idx+1,digits)){return true;}
            digits[i]=' ';
        }
        return false;

    }
    
    bool isSolvable(vector<string>& words, string result) {
        for(auto& word:words){
            for(int i=word.size()-1;i>-1;i--){
                char_count[word[i]]+=pow(10,word.size()-1-i);
            }
            if(word.size()>1){non_zero.insert(word[0]);}
        }
        for(int i=result.size()-1;i>-1;i--){
            char_count[result[i]]-=pow(10,result.size()-1-i);
        }
        if(result.size()>1) non_zero.insert(result[0]);

        vector<char>digits(10,' ');
        vector<std::pair<int,char>>candidates;
        for(auto p:char_count){
            candidates.push_back(make_pair(p.second,p.first));
        }
        sort(candidates.begin(),candidates.end(),[](std::pair<int,char>a, std::pair<int,char> b) {
            return abs(a.first) > abs(b.first);
        });
        return dfs(candidates,0,0,digits);
    
        
      
    }
};