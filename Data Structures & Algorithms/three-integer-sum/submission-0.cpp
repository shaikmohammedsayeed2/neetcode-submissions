class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        vector<vector<int>> result;
        sort(nums.begin(),nums.end());
        for(int i = 0; i< nums.size();i++){
            int target = -1*nums[i];
            vector<int> indexes = indices(nums,target,i);
            if(indexes.size()>0){
                indexes.insert(i);
                result.insert(indexes);
            }
        }
        return result;
    }
    vector<int> indices(vector<int> nums,int target , int intial_index_i){
        vector<int> final_vectors ;
        int j = intial_index_i + 1;
        int k = nums.size()-1;
        while(j<k){
            if(nums[j]+nums[k]<target){
                j=j+1;
            } else if(nums[k]+nums[j]>target){
                k = k-1;
            } else {
             final_vector.insert(j);
             final_vector.insert(k);
             return final_vector;
            }
        }
        return final_vector;
        
    }
};
