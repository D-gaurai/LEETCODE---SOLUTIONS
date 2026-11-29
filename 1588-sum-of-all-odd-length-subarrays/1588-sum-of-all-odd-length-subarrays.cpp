class Solution {
public:
    int sumOddLengthSubarrays(vector<int>& arr) {
            int sum=0;
        for(int i=0;i<arr.size();i++){
        int currentsum=0;
            for(int j=i;j<arr.size();j++){
                currentsum+=arr[j];
                int length=j-i+1;
                if(length%2!=0){
       sum+=currentsum;
                }
            }
        }
        return sum;
    }
};