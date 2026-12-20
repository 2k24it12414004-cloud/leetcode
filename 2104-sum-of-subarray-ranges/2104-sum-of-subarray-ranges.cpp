class Solution1 {
public:
//by me tle
    long long subArrayRanges(vector<int>& nums) {
        //subarray three loop
        int n=nums.size();
        vector<int>ans2;
        for(int i=0;i<n;i++){
           for(int j=i;j<n;j++){
            vector<int>temp;
            for(int k=i;k<=j;k++){
                temp.push_back(nums[k]);
            }
            if(temp.size()==0)
            ans2.push_back(0);
            else{
                int size=temp.size();
                sort(temp.begin(),temp.end());
                ans2.push_back(temp[size-1]-temp[0]);
            }
           }
        }
        long long sum=0;
        for(int i=0;i<ans2.size();i++){
            sum=sum+ans2[i];
        }
        return sum;
    }
};
class Solution {
public:
 
    long long subArrayRanges(vector<int>& nums) {
        int n=nums.size();
        long long sum=0;
for(int i=0;i<n;i++){
    // int mx=max(mx,nums[i]);
    // int mi=max(mi,nums[i]);
    int mx=nums[i];
    int mi=nums[i];
    for(int j=i;j<n;j++){
        //big smaller compare
      if(nums[j]>mx)
      mx=nums[j];
      if(nums[j]<mi)
      mi=nums[j];
     sum=sum+(mx-mi);
    //sum=mi;
    }
}
return sum;
            }
};