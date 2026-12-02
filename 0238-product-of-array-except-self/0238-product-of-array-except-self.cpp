class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        int n=nums.size();
        vector<int>ans(n,1);
        int prefix=nums[0];
        int suffix=nums[n-1];
        for(int i=1; i<n; i++){
            ans[i]=ans[i]*prefix;
            prefix=prefix*nums[i];
        }
        for(int i=n-2; i>=0; i--){
            ans[i]=ans[i]*suffix;
            suffix=suffix*nums[i];
        }
        return ans;
    }
};