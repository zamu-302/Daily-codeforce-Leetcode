class Solution {
public:


    void dfs(string node, string& dest, unordered_map<string, unordered_map<string, double>>& g, unordered_set<string>& vis, double& ans, double temp){
        if(vis.find(node)!=vis.end()) return ;

        vis.insert(node);

        if(node==dest){
            ans=temp;
            return;
        }
        for(auto ne:g[node]){
            dfs(ne.first,dest,g,vis,ans,temp*ne.second);
        }
    }


    std::unordered_map<std::string,std::unordered_map<std::string,double>> make_graph(std::vector<std::vector<string>>& equ,std::vector<double>& values){
        std::unordered_map<std::string,std::unordered_map<std::string,double>> gh;
        
        for(int i=0;i<values.size();i++){
            gh[equ[i][0]][equ[i][1]]=values[i];
            gh[equ[i][1]][equ[i][0]]=double(1)/values[i];
        }
        return gh;
    }
    vector<double> calcEquation(vector<vector<string>>& equations, vector<double>& values, vector<vector<string>>& queries) {
        std::unordered_map<std::string,std::unordered_map<std::string,double>>g=make_graph(equations,values);
        std::vector<double> answer;
        for(auto& query:queries){
            if(!g.contains(query[0])||!g.contains(query[1])){
                answer.push_back(-1.0);
            }
            else{
                std::unordered_set<std::string> vis;
                double ans=-1, temp=1.0;
                dfs(query[0],query[1],g,vis,ans,temp);
                answer.push_back(ans);
            }
        }
        return answer;

    }
};