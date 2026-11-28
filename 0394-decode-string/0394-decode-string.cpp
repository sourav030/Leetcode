class Solution {
public:
    string decodeString(string s) {
        stack<string> st;
        
        for (char ele : s) {
            if (ele != ']') {
                
                st.push(string(1, ele));
            } 
            else {
            
                string a = "";
                while (!st.empty() && st.top() != "[") {
                    a = st.top() + a; 
                    st.pop();
                }
                st.pop(); 

              
                string numStr = "";
                while (!st.empty() && isdigit(st.top()[0])) {
                    numStr = st.top() + numStr;
                    st.pop();
                }
                int count = stoi(numStr);

                
                string repeated = "";
                while (count--) {
                    repeated += a;
                }
                
                
                st.push(repeated);
            }
        }

     
        string ans = "";
        while (!st.empty()) {
            ans = st.top() + ans;
            st.pop();
        }
        
        return ans;
    }
};