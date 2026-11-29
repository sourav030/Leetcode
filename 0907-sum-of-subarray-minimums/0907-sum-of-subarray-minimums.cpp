
class Solution {
public:
    int sumSubarrayMins(vector<int>& arr) {
        const int MOD = 1e9 + 7;
        int n = arr.size();

        vector<int> nxtSmaller(n, n);
        vector<int> prevSmaller(n, -1);

        stack<int> st;

        // Next Smaller
        for (int i = n - 1; i >= 0; i--) {
            while (!st.empty() && arr[i] <= arr[st.top()]) {
                st.pop();
            }

            if (!st.empty()) {
                nxtSmaller[i] = st.top();
            }

            st.push(i);
        }

        while (!st.empty()) st.pop();

        // Previous Smaller
        for (int i = 0; i < n; i++) {
            while (!st.empty() && arr[i] < arr[st.top()]) {
                st.pop();
            }

            if (!st.empty()) {
                prevSmaller[i] = st.top();
            }

            st.push(i);
        }

        long long sum = 0;

        for (int i = 0; i < n; i++) {
            long long left = i - prevSmaller[i];
            long long right = nxtSmaller[i] - i;

            long long contribution =
                left * right * arr[i];

            sum = (sum + contribution) % MOD;
        }

        return sum;
    }
};
