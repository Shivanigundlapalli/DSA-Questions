class Solution {
public:
    double myPow(double x, int n) {
        long double  a=x; 
        long long b=n; 
        long double ans=1;
        // long long mod=1000000007;
        if(b<0){
            a=1/a; 
            b=-b;
        }
        while(b!=0){
            if(b%2!=0){
                b=b-1;
                ans=(ans*a);
            }else{
                b=b/2; 
                a=(a*a);
            }
        }
        return ans;
    }
};