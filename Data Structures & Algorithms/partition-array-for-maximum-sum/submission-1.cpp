class Solution {
public:
    int maxParSum(vector<int>& arr, int k, int index,vector<int>& dp){
        int n = arr.size();
        if(index==n) return 0 ; 
        if(dp[index]!=-1) return dp[index];
        int len = 0 ; 
        int maximum_element = 0 ;
        int final_max = 0 ;
        for(int j = index; j<min(n,index+k);j++){
            len++;
            maximum_element = max(maximum_element,arr[j]);
            int sum = len*maximum_element + maxParSum(arr,k,j+1,dp);
            final_max = max(final_max,sum);
        }
        dp[index] = final_max;
        return final_max;
    }
    int maxSumAfterPartitioning(vector<int>& arr, int k) {
        vector<int> dp(arr.size(), -1);
        return maxParSum(arr,k,0,dp);
    }
};
