class Solution {
public:
int signfun(int ans){
    if(ans<0){
        return -1;
    }
    else if(ans>0){
        return 1;
    }
    else{
        return 0;
    }
}
    int arraySign(vector<int>& nums) {
        int ans=1;
        for(int i=0;i<nums.size();i++){
           if(nums[i]==0){
            return 0;
           }
           if(nums[i]<0){
            ans=-ans;
           }
        }
        
        return signfun(ans);
    }
};