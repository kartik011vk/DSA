
class Solution {
public:
    long long findPermutationDifference(string s, string t) {

        unordered_map<char, vector<int>> mp;
        unordered_map<char, int> index;

        int n = s.size();

        for(int i = 0; i < n; i++) {
            mp[t[i]].push_back(i);
        }

        long long res = 0;

        for(int i = 0; i < n; i++) {

            res += abs(i - mp[s[i]][index[s[i]]]);

            index[s[i]]++;
        }

        return res;
    }
};


// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna