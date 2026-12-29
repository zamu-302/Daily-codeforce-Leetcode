class Solution {
public:
    vector<int> asteroidCollision(vector<int>& asteroids) {
        std::vector<int> stk;
        for(int i=0;i<asteroids.size();i++){
            bool flag=false;
            while(!stk.empty()&& stk.back()>0 && asteroids[i]<0){
                if(abs(stk.back())<abs(asteroids[i])){
                    stk.pop_back();
                }
                else{
                    if(abs(stk.back())==abs(asteroids[i])){
                        stk.pop_back();
                    }
                    flag=true;
                    break;
                }
                
            }
            if(!flag){
                stk.push_back(asteroids[i]);
            } 
                       
        }  
        return stk; 
    }
};