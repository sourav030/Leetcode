class Solution {
public:
    vector<int> nextGreaterElement(vector<int>& nums1, vector<int>& nums2) {
        int n1=nums1.size();
        int n2=nums2.size();
        unordered_map<int,int>mp;
        stack<int>st;
        vector<int>ans2(n2,-1);
        vector<int>ans;
        for(int i=0; i<nums2.size(); i++){
            mp[nums2[i]]=i;
        }
        for(int i=n2-1;i>=0;i--){
            while(!st.empty() and st.top()<=nums2[i]){
                st.pop();
            }
            if(!st.empty()){
                ans2[i]=st.top();
            }
            st.push(nums2[i]);
        }
        for(int i=0; i<n1; i++){
           int val=nums1[i];
           int idx=mp[val];
           ans.push_back(ans2[idx]);

        }
        return ans;
    }
};