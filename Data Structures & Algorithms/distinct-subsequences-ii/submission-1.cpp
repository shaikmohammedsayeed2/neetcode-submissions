class Solution {
public:
    int distinctSubseqII(string s) {
        long long mod = 1000000007;
        map<char,int> m;
        int total = 0 ;
        for(int i ; i<s.size();i++){
            long long newTotal = (2*total+1-m[s[i]] + mod) % mod;
            m[s[i]]=(m[s[i]]+total+1+mod)%mod;
            total = (newTotal+mod)%mod;

        }
        return total;
    }
};
