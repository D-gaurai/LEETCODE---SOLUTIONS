class Solution {
public:
int reversenumber(int x){
   int ans=0;
    while(x>0){
       int rem=x%10;
       ans=rem+ans*10;
       x=x/10;
        
    }
    return ans;
}
    int findMirrorException(vector<int>& nums) {
        unordered_map<int,int> mp;
        for(int num:nums){
            mp[num]++;
        }
       
        for(int num:nums){
            int rev=reversenumber(num);
            if(mp.find(rev)==mp.end()){
                return num;
            }
        }
        return -1;
    }
};