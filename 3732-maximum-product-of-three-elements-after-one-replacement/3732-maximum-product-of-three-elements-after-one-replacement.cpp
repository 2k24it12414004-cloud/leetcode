class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        // sort(nums.begin(), nums.end());
        // int n = nums.size();
        // int prod = 1;
        // int mini = INT_MAX;
        // int val = pow(10, 5);
        // int count=0;
        // for (int i = 0; i < 3; i++) {
        //     if(nums[i]!=0)
        //     prod = prod * nums[i];
        //     if (nums[i] == 0) {
        //         mini = 0;
        //         count++;
        //     } else if (nums[i] < mini) {
        //         mini = nums[i];
        //     }
        // }
        // if (mini != 0) {
        //     return abs(prod)*val/mini;
        // }
        // else 
        // return abs(prod)*val;
        int n=nums.size();
        int val=pow(10,5);
        for(int i=0;i<n;i++){
           if(nums[i]<0)
           nums[i]=nums[i]*-1;
        }
        sort(nums.begin(),nums.end());
        long long maxi1=nums[n-1];
        long long maxi2=nums[n-2];
        long long  prod=1;
        prod=prod*maxi1*maxi2*val;
        
return abs(prod);
    }
};