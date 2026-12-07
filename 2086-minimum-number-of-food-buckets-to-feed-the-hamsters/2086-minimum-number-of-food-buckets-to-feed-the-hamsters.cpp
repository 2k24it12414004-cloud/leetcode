class Solution {
public:
//greedy approach example think H..H,.H.H,H...H
    int minimumBuckets(string hamsters) {
        int n=hamsters.size();
        int countFood=0;
        int i=0;
        while(i<n){
            if(hamsters[i]=='H'){
            if(i+1<n&&hamsters[i+1]=='.'){
               countFood++;
               i=i+3;
            }
            else if(i>0&&hamsters[i-1]=='.'){
                countFood++;
                i++;
            }
            else
            return -1;
            }
            else
            i++;
            //hamster nahi mila tab
        }
        return countFood;
    }
};