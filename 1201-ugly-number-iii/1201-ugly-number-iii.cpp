class Solution {
public:
    long long gcd(int a,int b){
        return b==0?a:gcd(b,a%b);
    }
    long long lcm(int a,int b){
        return (a/gcd(a,b))*b;
    }
    int nthUglyNumber(int n, int a, int b, int c) {
        long long ab=lcm(a,b);
        long long bc=lcm(b,c);
        long long ac=lcm(a,c);
        long long abc=lcm(ab,c);
        long long low=0;
        long long high=2e9;
        while(low<high){
            long long mid=low+(high-low)/2;
            long long count= mid/a + mid/b + mid/c - mid/ab - mid/bc - mid/ac + mid/abc;
            if(count<n){
                low=mid+1;
            }
            else{
                high=mid;
            }
        }
        return low;
    }
};