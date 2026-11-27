class Solution {
public:
    int trap(vector<int>& height) {
        int ans=0;
        int maxBuild=-1;
        int maxi=INT_MIN;
        int n=height.size()-1;
        for(int i=0;i<height.size();i++){
            if(height[i]>maxi){
                maxi=height[i];
                maxBuild=i;
            }
        }

        int leftMax=height[0];
        for(int i=0; i<maxBuild; i++){
            leftMax=max(leftMax,height[i]);
            int water=leftMax-height[i];
            ans+=water;
        }
        int rightMax=height[n];
        for(int i=n; i>maxBuild; i--){
            rightMax=max(rightMax,height[i]);
            int water=rightMax-height[i];
            ans+=water;
        }
        return ans;
    }
};