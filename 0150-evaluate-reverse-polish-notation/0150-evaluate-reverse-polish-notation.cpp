class Solution {
public:
    int evalRPN(vector<string>& tokens) {
        stack<int>st;
        for(auto token:tokens){
            if(token!="*" and token!="-" and token!="+" and token!="/"){
                st.push(stoi(token));
            }
            else{
                int a=st.top();
                st.pop();
                int b=st.top();
                st.pop();
                if(token=="*"){
                    st.push(b*a);
                }
                else if(token=="+"){
                    st.push(b+a);
                }
                else if(token=="-"){
                    st.push(b-a);
                }
                else{
                    st.push(b/a);
                }
            }
        }
        return st.top();
    }
};