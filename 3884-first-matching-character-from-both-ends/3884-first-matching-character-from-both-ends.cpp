class Solution {
public:
    int firstMatchingIndex(string s) {
        int i=0;
        int n=s.size();
        int j=n-1;
     //  while(i<j&&i<n/2&&j>=n/2){
    while(i<=n/2){
            if(s[i]==s[n-i-1])
            return i;
          i++;
         // j--;
        }
        return -1;
    }
};