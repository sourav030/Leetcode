class Solution {
public:
    vector<int> asteroidCollision(vector<int>& asteroids) {
        stack<int>st;
        for(int i=0; i<asteroids.size(); i++){
            if(st.empty()){
                st.push(asteroids[i]);
            }
            else{
                bool destroyed=false;
               while(!st.empty() and st.top()>0 and asteroids[i]<0){
                int a=st.top();
                st.pop();
                if(abs(a)==abs(asteroids[i])){
                    destroyed=true;
                    break;
                }
                else if(abs(a)>abs(asteroids[i])){
                    st.push(a);
                    destroyed=true;
                    break;
                }
               }
               if(!destroyed) st.push(asteroids[i]);
            }
        }
        vector<int>ans;
        while(!st.empty()){
            ans.push_back(st.top());
            st.pop();
        }
        reverse(ans.begin(),ans.end());
        return ans;
    }
};