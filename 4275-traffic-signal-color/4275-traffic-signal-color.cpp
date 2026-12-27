class Solution {
public:
    string trafficSignal(int timer) {
        if(!timer){
            return "Green";
        }
        if(timer>=30 && timer<=90){
            return (timer==30)? "Orange":"Red";
        }
        return "Invalid";
        
    }
};