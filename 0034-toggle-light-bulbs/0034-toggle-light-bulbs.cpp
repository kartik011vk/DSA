class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {

        unordered_map<int, int> mp;
        vector<int> result;

        for(auto it : bulbs) {
            mp[it]++;
        }

        for(auto it : mp) {
            if(it.second % 2 != 0) {
                result.push_back(it.first);
            }
        }

        sort(result.begin(), result.end());

        return result;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna