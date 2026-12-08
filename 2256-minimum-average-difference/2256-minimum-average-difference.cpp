class Solution {
public:

    int minimumAverageDifference(vector<int>& nums) {
        int n=nums.size();
        vector<long long>pre(n);
        pre[0]=nums[0];
        for(int i=1;i<n;i++){
            pre[i]=pre[i-1]+nums[i];
        }
        // if(n==1) return 0;
        // return pre[n-1];
        int ans;
     //   int maxi=INT_MIN;
     int mini=INT_MAX;
     int index=0;
        for(int i=0;i<n;i++){
        //     int div=(i+1)-((pre[n-1]-pre[i])/(i+1));
        //    ans=abs(pre[i]/div);
        int right=0;
        if(i!=n-1)
         right=(pre[n-1]-pre[i])/(n-(i+1));
        int left=pre[i]/(i+1);
       // ans=abs(right-left);
      ans=abs(left-right);
            // if(ans>=maxi){
            //     maxi=ans;
            // }
            if(ans<mini){
                //not include equal to for test case[0,0,0,0,0]
              //  ans=mini;
              mini=ans;
                index=i;
            }
        }
        return index;
    }
};