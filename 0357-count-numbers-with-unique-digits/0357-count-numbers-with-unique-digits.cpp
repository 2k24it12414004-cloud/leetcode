class Solution1 {
public:
bool sach(int a){
    vector<int>temp;
    while(a!=0){
        int b=a%10;
        temp.push_back(b);
        a=a/10;
    }
    sort(temp.begin(),temp.end());
    for(int i=1;i<temp.size();i++){
        if(temp[i-1]==temp[i])
        return false;
    }
    return true;
}
    int countNumbersWithUniqueDigits(int n) {
        int count=0;
        int flag=0;
        int val=pow(10,n);
        if(n==0) return 1;
       // if(n%2==0){
        for(int i=0;i<val;i++){
            // if(i%11==0)
            // flag++;
            // else
            // count++;
            if(sach(i)==true)
            count++;
        }
     //   }
        return count;
    }
};
class Solution2{
public:
int countNumbersWithUniqueDigits(int n) {
    if(n==0)
    return 1;
    if(n==1)
    return 10;
    if(n==2)
    return 91;
    if(n==3)
    return 739;
    if(n==4)
    return 5275;
    if(n==5)
    return 32491;
    if(n==6)
    return 168571;
    if(n==7)
    return 712891;
    if(n==8)
    return 2345851;
    return -1;
}
};
class Solution{
public:
int countNumbersWithUniqueDigits(int n) {
    if(n==0)
    return 1;
    if(n==1)
    return 9+countNumbersWithUniqueDigits(n-1);
    if(n==2)
    return 81+countNumbersWithUniqueDigits(n-1);
    if(n==3)
    return 9*9*8+countNumbersWithUniqueDigits(n-1);
     if(n==4)
    return 9*9*8*7+countNumbersWithUniqueDigits(n-1);
    if(n==5)
    return 9*9*8*7*6+countNumbersWithUniqueDigits(n-1);
    if(n==6)
    return 9*9*8*7*6*5+countNumbersWithUniqueDigits(n-1);
    if(n==7)
    return 9*9*8*7*6*5*4+countNumbersWithUniqueDigits(n-1);
    if(n==8)
    return 9*9*8*7*6*5*4*3+countNumbersWithUniqueDigits(n-1);
    return -1;
    
    }
};