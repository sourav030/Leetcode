class Solution {
public:
    double findMaxAverage(vector<int>& nums, int k) {
        if(nums.size()<k) return -1;
        double ans=INT_MIN;
        double sum=0;
        int start=0;
        int end=0;
        while(end<nums.size()){
            sum+=nums[end];
            if(end-start+1==k){
                ans=max(ans,sum/k);
                sum-=nums[start];
                start++;
            }
            end++;
        }
        return ans;
    }
};