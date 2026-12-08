class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
       int n=nums.size();
       if(n==1){
        return 0;
       }
       long long total = std::ranges::fold_left(nums, 0LL, std::plus{});
      
       int idx=0;
       long long pre=0;
       long long last=total/n;
       long long curr_min=std::numeric_limits<int>::max();
       for(int i=0;i<n-1;i++){
        pre+=nums[i];
        total-=nums[i];
        long long diff=std::abs((pre/(i+1))-(total/(n-i-1)));
        if(diff<curr_min){
            curr_min=diff;
            idx=i;
        }
       }
       if(last<curr_min){
        idx=n-1;
       }
       return idx;
    }
};