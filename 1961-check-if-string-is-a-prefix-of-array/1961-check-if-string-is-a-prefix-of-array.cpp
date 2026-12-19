class Solution {
public:
//by me
    bool isPrefixString(string s, vector<string>& words) {
    //     string ch="";
    //     int n=words.size();
    //     for(int i=0;i<n;i++){
    //         ch=ch+words[i];
    //     }
    //   //  if(ch==s)
    // //   if(ch.find(s)!=string::npos)
    // //     return true;
    // int i=0;
    // int j=0;
    // int n2=s.size();
    // while(i<n2){
    //     if(s[i]==ch[i]){
    //         i++;
    //        // j++;
    //     }
    //     else
    //     return false;
    // }
    //     return true;


    //better and working with help some
    string ch="";
    int n=words.size();
    for(int i=0;i<n;i++){
        // handle this test case also s =
        // "a"
        // words =["aa","aaaa","banana"]
        ch=ch+words[i];
        if(ch==s)
        return true;
        if(ch.size()>s.size())
        return false;
    }
return false;
    }
};