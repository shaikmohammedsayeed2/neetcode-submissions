class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int,int> m;
        for(int num : nums){
            m[num]++;
        }
        priority_queue<pair<int,int>,vector<pair<int,int>> , greater<pair<int,int>>> min_heap;
        for(auto [num, freq] : m){
            min_heap.push({freq,num});
            if(min_heap.size()>k){
                min_heap.pop();
            }
        }
        vector<int> final ;
        while(!min_heap.empty()){
            final.push_back(min_heap.top().second);
            min_heap.pop();
        }
        return final;
    }
};
