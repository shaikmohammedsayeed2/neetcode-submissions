class Solution {
public:
    vector<vector<int>> merge(vector<vector<int>>& intervals) {
        vector<vector<int>> merged;
        sort(intervals.begin(), intervals.end(), [](vector<int>& a, vector<int>& b){
            return a[0]<b[0];
        });
        merged.push_back(intervals[0]);
        for(int i = 1 ; i<intervals.size();i++){
            int next_start = intervals[i][0];
            int last_merged_end = merged.back()[1];
            if(next_start <= last_merged_end){
                if(merged.back()[1]<intervals[i][1])
                merged.back()[1] = intervals[i][1];
            } else {
                merged.push_back(intervals[i]);
            }
        }
        return merged;

    }
};
