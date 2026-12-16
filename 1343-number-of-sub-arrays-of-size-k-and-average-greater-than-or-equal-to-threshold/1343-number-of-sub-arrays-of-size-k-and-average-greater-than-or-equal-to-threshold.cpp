class Solution {
public:
    int numOfSubarrays(vector<int>& arr, int k, int threshold) {
        int start=0;
        int end=0; 
        int count=0;
        int sum=0;
        int ans=INT_MIN;
        while(end<arr.size()){
            sum+=arr[end];
            if(end-start+1==k){
                int avg=sum/k;
                if(avg>=threshold) count++;
                ans=max(ans,count);
                sum-=arr[start];
                start++;
            }
            end++;
        }
        return ans;
    }
};