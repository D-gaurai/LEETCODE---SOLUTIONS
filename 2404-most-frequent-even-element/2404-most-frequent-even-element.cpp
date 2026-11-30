class Solution {
public:
    int mostFrequentEven(vector<int>& nums) {
        unordered_map<int,int> mp;
        for(int num:nums){
            if(num%2==0)
            mp[num]++;
        }
        int ans=-1;
        int maxi=0;
        for(auto& it:mp){
            int num=it.first;
            int freq=it.second;
           if(freq>maxi ||freq==maxi && num<ans){
            maxi=freq;
            ans=num;
           }

        }
        return ans;
    }
};