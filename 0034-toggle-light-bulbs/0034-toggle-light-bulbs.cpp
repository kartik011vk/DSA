class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {

        unordered_set<int> st;

        for(auto it : bulbs) {

            if(st.find(it) != st.end()) {
                st.erase(it);
            }
            else {
                st.insert(it);
            }
        }

        vector<int> result(st.begin(), st.end());

        sort(result.begin(), result.end());

        return result;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna