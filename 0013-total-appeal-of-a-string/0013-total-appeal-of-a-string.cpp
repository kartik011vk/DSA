
class Solution {
public:
    typedef long long ll;

    long long appealSum(string s) {

        int n = s.length();

        vector<int> last(26, -1);

        ll result = 0;

        for(int i = 0; i < n; i++) {

            int ch = s[i] - 'a';

            int leftStart = i - last[ch];

            int rightEnd = n - i;

            result += 1LL * leftStart * rightEnd;

            last[ch] = i;
        }

        return result;
    }
};


// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna