class Solution {
public:
    int maxParSum(vector<int>& arr, int k, int index){
        int n = arr.size();
        if(index==n) return 0 ; 
        int len = 0 ; 
        int maximum_element = 0 ;
        int final_max = 0 ;
        for(int j = index; j<min(n,index+k);j++){
            len++;
            maximum_element = max(maximum_element,arr[j]);
            int sum = len*maximum_element + maxParSum(arr,k,j+1);
            final_max = max(final_max,sum);
        }
        return final_max;
    }
    int maxSumAfterPartitioning(vector<int>& arr, int k) {
        return maxParSum(arr,k,0);
    }
};
