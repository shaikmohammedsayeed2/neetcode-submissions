class Solution {
public:
    int search(vector<int>& nums, int target) {
       
        int l  = 0 ;
        int r = nums.size()-1;
        while(l<=r){
            m = l + (r-l)/2;
            if(nums[m]==target){
                return m;
            }
            if(nums[left]<=nums[m]){
                if(nums[left]<=target && target<nums[m]){
                    r = m-1; 
                } else {
                    l = m + 1;
                }
            }
            else{
if (nums[mid] < target && target <= nums[right]) {
                    left = mid + 1;
                } else {
                    right = mid - 1;
                }
            }
        }
        return -1;
    }

};
