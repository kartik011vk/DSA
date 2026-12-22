
class Solution {
public:

    // Next Smaller to Left
    vector<int> getNSL(vector<int>& nums, int n) {
        vector<int> NSL(n);
        stack<int> st;

        for(int i = 0; i < n; i++) {

            while(!st.empty() && nums[st.top()] >= nums[i]) {
                st.pop();
            }

            NSL[i] = st.empty() ? -1 : st.top();

            st.push(i);
        }

        return NSL;
    }

    // Next Smaller to Right
    vector<int> getNSR(vector<int>& nums, int n) {
        vector<int> NSR(n);
        stack<int> st;

        for(int i = n - 1; i >= 0; i--) {

            while(!st.empty() && nums[st.top()] > nums[i]) {
                st.pop();
            }

            NSR[i] = st.empty() ? n : st.top();

            st.push(i);
        }

        return NSR;
    }

    // Next Greater to Left
    vector<int> getNGL(vector<int>& nums, int n) {
        vector<int> NGL(n);
        stack<int> st;

        for(int i = 0; i < n; i++) {

            while(!st.empty() && nums[st.top()] <= nums[i]) {
                st.pop();
            }

            NGL[i] = st.empty() ? -1 : st.top();

            st.push(i);
        }

        return NGL;
    }

    // Next Greater to Right
    vector<int> getNGR(vector<int>& nums, int n) {
        vector<int> NGR(n);
        stack<int> st;

        for(int i = n - 1; i >= 0; i--) {

            while(!st.empty() && nums[st.top()] < nums[i]) {
                st.pop();
            }

            NGR[i] = st.empty() ? n : st.top();

            st.push(i);
        }

        return NGR;
    }

    // Sum of Subarray Minimums
    long long minimum_subarray_sum(vector<int>& nums, int n) {

        vector<int> NSL = getNSL(nums, n);
        vector<int> NSR = getNSR(nums, n);

        long long total_sum = 0;

        for(int i = 0; i < n; i++) {

            long long ls = i - NSL[i];
            long long rs = NSR[i] - i;

            long long total_ways = ls * rs;

            long long sum = total_ways * nums[i];

            total_sum += sum;
        }

        return total_sum;
    }

    // Sum of Subarray Maximums
    long long maximum_subarray_sum(vector<int>& nums, int n) {

        vector<int> NGL = getNGL(nums, n);
        vector<int> NGR = getNGR(nums, n);

        long long total_sum = 0;

        for(int i = 0; i < n; i++) {

            long long ls = i - NGL[i];
            long long rs = NGR[i] - i;

            long long total_ways = ls * rs;

            long long sum = total_ways * nums[i];

            total_sum += sum;
        }

        return total_sum;
    }

    long long subArrayRanges(vector<int>& nums) {

        int n = nums.size();

        long long maxi = maximum_subarray_sum(nums, n);

        long long mini = minimum_subarray_sum(nums, n);

        return maxi - mini;
    }
};


// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna