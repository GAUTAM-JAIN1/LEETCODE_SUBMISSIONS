class Solution {
public:
    int countValidStrings(int n, int k) {
            long long mod = 1e9 + 7;
         int a=k;
         int b = n-k;
         long long ts=1,tf=1;
             while(a > 0) {
            ts = (ts * 26) % mod;
            a--;
        }

        while(b > 0) {
            tf = (tf * 25) % mod;
            b--;
        }
         return (ts*tf)%mod;
         
    }
};