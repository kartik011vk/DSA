
class Solution {
public:

    vector<int> getNSL(vector<int>& arr, int n) {
        vector<int> result(n);
        stack<int> st;

        for(int i = 0; i < n; i++) {

            while(!st.empty() && arr[st.top()] >= arr[i]) {
                st.pop();
            }

            result[i] = st.empty() ? -1 : st.top();

            st.push(i);
        }

        return result;
    }

    vector<int> getNSR(vector<int>& arr, int n) {
        vector<int> result(n);
        stack<int> st;

        for(int i = n - 1; i >= 0; i--) {

            while(!st.empty() && arr[st.top()] > arr[i]) {
                st.pop();
            }

            result[i] = st.empty() ? n : st.top();

            st.push(i);
        }

        return result;
    }

    int sumSubarrayMins(vector<int>& arr) {

        int n = arr.size();

        vector<int> NSL = getNSL(arr, n);
        vector<int> NSR = getNSR(arr, n);

        long long sum = 0;
        int M = 1e9 + 7;

        for(int i = 0; i < n; i++) {

            long long ls = i - NSL[i];
            long long lr = NSR[i] - i;

            long long totalWays = ls * lr;

            long long totalSum = totalWays * arr[i];

            sum = (sum + totalSum) % M;
        }

        return sum;
    }
};


// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna