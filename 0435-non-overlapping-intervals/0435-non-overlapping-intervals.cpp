class Solution {
public:
    int eraseOverlapIntervals(vector<vector<int>>& intervals) {
        int start=0;
        int end=INT_MIN;
        int count=0;
        //sort on the basic of start
        sort(intervals.begin(),intervals.end());
        for(auto it:intervals){
             start=it[0];
             if(start>=end){
                end=it[1];
             continue;
             }
             else{
             count++;
             end=min(end,it[1]);
          //   it;
             }
           //  end=it[1];
        }
        return count;
    }
};