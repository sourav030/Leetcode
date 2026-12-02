class Solution {
public:
    int kthSmallest(vector<vector<int>>& matrix, int k) {
        priority_queue< pair<int,pair<int,int>>, vector< pair<int,pair<int,int>>>, greater< pair<int,pair<int,int>>> >pq;
        for(int i=0; i<matrix.size(); i++){
            pq.push({matrix[i][0],{i,0}});
        }
        int ans=0;
        while(k--){
            auto ele=pq.top();
            int val=ele.first;
            int x=ele.second.first;
            int y=ele.second.second;
            ans=val;
            pq.pop();
            if(y+1<matrix.size()){
                pq.push({matrix[x][y+1],{x,y+1}});
            }
        }
        return ans;
    }
};