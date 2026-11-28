class Solution {
public:
    int solve(vector<int>nums){
        int n=nums.size();
        vector<int>NextGreater(n,n);
        vector<int>PrevGreater(n,-1);
        stack<int>st;
        for(int i=n-1; i>=0; i--){
            while(!st.empty() and nums[i]<= nums[st.top()]){
                st.pop();
            }
            if(!st.empty()){
                NextGreater[i]=st.top();
            }
            st.push(i);
        }
        while(!st.empty()) st.pop();
        for(int i=0; i<n; i++){
            while(!st.empty() and nums[i]<=nums[st.top()]){
                st.pop();
            }
            if(!st.empty()){
                PrevGreater[i]=st.top();
            }
            st.push(i);
        }
        int ans=0;
        for(int i=0; i<n; i++){
            int len=nums[i];
            int width=NextGreater[i]-PrevGreater[i]-1;
            ans=max(ans,len*width);
        }
        return ans;

    }
    int maximalRectangle(vector<vector<char>>& matrix) {
        int ans=0;
        int n=matrix[0].size();
        vector<int>arr(n,0);
        for(int i=0;i<matrix.size();i++){
            for(int j=0; j<matrix[0].size(); j++){
                if(matrix[i][j]=='1'){
                    arr[j]+=1;
                }
                else{
                    arr[j]=0;
                }
            }
            ans=max(ans,solve(arr));
        }
        return ans;
    }
};