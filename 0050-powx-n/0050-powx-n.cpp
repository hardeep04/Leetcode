class Solution {
public:
    double fun(long double x, long long n){
        if(n==0) return 1;
        if(n==1) return x;

        if(n<0) {
            n=-n;
            x=1/x;
            return x*fun(x,n-1);
        }
        if((n&1)==0) return fun(x*x, (n>>1));
        return x*fun(x*x, (n-1)>>1);
    }
    double myPow(double x, int n) {
        long long N = n;
        return fun(x,N);
    }
};