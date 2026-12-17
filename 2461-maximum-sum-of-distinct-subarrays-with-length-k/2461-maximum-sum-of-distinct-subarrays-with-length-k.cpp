class Solution {
public:
    long long maximumSubarraySum(vector<int>& nums, int k) {
        long long ans=0;
        long long sum=0;
        int start=0;
        int end=0;
        unordered_map<int,int>mp;

        while(end<nums.size()){
            if(mp.find(nums[end])==mp.end()){
                sum+=nums[end];
            }
            else{
                while(start<=end and mp.find(nums[end])!=mp.end()){
                    sum-=nums[start];
                    mp[nums[start]]--;
                    if(mp[nums[start]]==0)
                    mp.erase(nums[start]);
                    start++;
                }
                sum+=nums[end];
            }
            mp[nums[end]]++; 
            if(end-start+1==k){
                ans=max(ans,sum);                                                                          
                sum-=nums[start];
                mp[nums[start]]--;
                if(mp[nums[start]]==0) mp.erase(nums[start]);
                start++;
            }
            end++;
        }
        return ans;
    }
};