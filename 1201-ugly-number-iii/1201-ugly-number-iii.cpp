class Solution {
public:
//use binary search found sorted
typedef long long ll;
ll ab,bc,ac,abc;
ll countuglyno(ll n,ll a,ll b,ll c){
    ll count=n/a+n/b+n/c;
    count=count-n/ab;
    count=count-n/bc;
    count=count-n/ac;
    count=count+n/abc;
    return count;


}
    int nthUglyNumber(int n, int a, int b, int c) {
        //N=1,2,3,4..10
        //l=1 r= 2*10^9
        ab=lcm(1LL*a,1LL*b);
        bc=lcm(1LL*b,1LL*c);
        ac=lcm(1LL*a,1LL*c);
        abc=lcm(1LL*ab,1LL*c);
        ll l=1;
        ll r=2e9;
        ll result=2e9;
        while(l<=r){
            ll mid=l+(r-l)/2;
            if(countuglyno(mid,a,b,c)>=n){
                result=mid;
                r=mid-1;
            }
            else{
                l=mid+1;
            }
        }
        return result;
    }
};