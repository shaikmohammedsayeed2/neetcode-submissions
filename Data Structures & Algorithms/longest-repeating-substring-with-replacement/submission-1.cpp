class Solution {
public:
    int characterReplacement(string s, int k) {
        unordered_map<char,int> m;
        int max_length = 0 ;
        int max_frequency = 0 ; 
        int l , r = 0 ;
        while(r<s.size()){
            m[s[r]]++;
            max_frequency = max(max_frequency,m[s[r]]);
            if(r-l+1-max_frequency<= k){
                max_length = max(max_length,r-l+1);
                r++;
            } else {
                m[s[r]]--;
                l++;
            }
        }
        return max_length;      
    }
};
