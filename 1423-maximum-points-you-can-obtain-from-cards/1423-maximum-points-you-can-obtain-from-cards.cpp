class Solution {
public:
    int maxScore(vector<int>& cardPoints, int k) {
        int ans=0;
        int sum=0;
        int n=cardPoints.size();
        for(int i=n-k; i<n; i++){
            sum+=cardPoints[i];
        }
        ans=sum;
        for(int i=0; i<k; i++){
            sum+=cardPoints[i];
            sum-=cardPoints[n-k+i];
            ans=max(ans,sum);
        }
        return ans;
    }
};