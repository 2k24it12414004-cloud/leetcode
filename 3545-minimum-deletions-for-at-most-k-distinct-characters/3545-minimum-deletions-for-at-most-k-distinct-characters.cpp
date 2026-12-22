class Solution {
public:
    int minDeletion(string s, int k) {
        vector<int>freq(26,0);
      //  for(int freq:)
      //count frequency of each character
      for(char &ch:s){
        freq[ch-'a']++;
      }
      //sort them in ascending order 
      sort(begin(freq),end(freq));
      //now leave last k unique character and remove all remaining element
      return accumulate(begin(freq),end(freq)-k,0);
    //   accumulate(start, end, initial_value);
// start: Jahan se sum start hoga.
// end: Jahan tak sum hoga (end excluded).
// initial_value: Sum ki starting value.

    }
};