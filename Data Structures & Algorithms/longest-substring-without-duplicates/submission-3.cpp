class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        unordered_map<char,int> m;
        int l = 0 ; 
        int r = 0 ;
        int best = 0 ;
        m[s[r]]=1;
        r++;
        while(r<s.size()){
            m[s[r]]++;
            while(m[s[r]]>1){
                m[s[l]]--;
                l++;
            }
            best = max(best,r-l+1);
            r++;
        }
        return best;
    }
};
