class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        vector<int>ans;
        priority_queue< pair<int,int>, vector<pair<int,int>>, greater<pair<int,int>>>pq;
        unordered_map<int,int>mp;
        for(auto ele:nums){
            mp[ele]++;
        }
        for(auto ele:mp){
            pq.push({ele.second, ele.first});
            if(pq.size()> k) pq.pop();
        }
        while(!pq.empty()){
            int val=pq.top().second;
            ans.push_back(val);
            pq.pop();
        }
        return ans;
    }
};