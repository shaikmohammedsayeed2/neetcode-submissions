class Solution {
public:
    int search(vector<int>& nums, int target) {
       
        int l  = 0 ;
        int r = nums.size()-1;
        if(l==r && nums[l] ==target ) return 0;
        
        while(l<r){
            int m = l + (r-l)/2;
            if(nums[m]==target){
                return m;
            } else if(abs(target-nums[l])>abs(target-nums[r])){
                l = m+1;
            } else {
                r = m;
            }

        }
        
        return -1;
    }
};
