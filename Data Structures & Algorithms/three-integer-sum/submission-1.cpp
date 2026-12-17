class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        vector<vector<int>> result;
        sort(nums.begin(),nums.end());
        for(int i = 0; i< nums.size();i++){
             if (i > 0 && nums[i] == nums[i - 1]) {
        continue;
    }
            int target = -1*nums[i];
            indices(nums,target,i,result);
        }
        return result;
    }
    void indices(const vector<int>& nums, int target, int i, vector<vector<int>>& result){
        int j = i + 1;
        int k = nums.size()-1;
        while(j<k){
            if(nums[j]+nums[k]<target){
                j=j+1;
            } else if(nums[k]+nums[j]>target){
                k = k-1;
            } else {
             result.push_back({nums[i], nums[j], nums[k]});
             ++j;
--k;

while (j < k && nums[j] == nums[j - 1]) ++j;
while (j < k && nums[k] == nums[k + 1]) --k;
            }
        }
        
    }
};
