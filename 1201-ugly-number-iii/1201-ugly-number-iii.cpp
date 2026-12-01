class Solution {
public:
    long long gcd(long long a,long long b){
        if(b==0) return a;
        return gcd(b,a%b);
    }
    long long lcm(long long a,long long b){
        return a/gcd(a,b)*b;
    }
    int nthUglyNumber(int n, int a, int b, int c) {
        long long ab=lcm(a,b);
        long long ac=lcm(a,c);
        long long bc=lcm(b,c);
        long long abc=lcm(ab,c);
        long long l=1,r=2000000000;
        while(l<r){
            long long mid=(l+r)/2;
            long long ot=mid/a+mid/b+mid/c-mid/ab-mid/ac-mid/bc+mid/abc;
            if(ot>=n){
                r=mid;
            }
            else{
                l=mid+1;
            }
        }
        return l;
    }
};