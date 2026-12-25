class Solution {
public:
    int flipLights(int n, int presses) {

        set<string> st;

        // We will try all possible combinations of 4 buttons
        for(int mask = 0; mask < 16; mask++) {

            // Count how many buttons are pressed odd number of times
            int cnt = __builtin_popcount(mask);

            // Skip the combination if it is not possible
            if(cnt > presses || (presses - cnt) % 2 != 0) {
                continue;
            }

            // Initially all bulbs are ON
            string s(n, '1');

            // If button 1 is selected, flip all bulbs
            if(mask & 1) {
                for(int i = 0; i < n; i++) {
                    s[i] = (s[i] == '1') ? '0' : '1';
                }
            }

            // If button 2 is selected, flip even numbered bulbs
            if(mask & 2) {
                for(int i = 1; i < n; i += 2) {
                    s[i] = (s[i] == '1') ? '0' : '1';
                }
            }

            // If button 3 is selected, flip odd numbered bulbs
            if(mask & 4) {
                for(int i = 0; i < n; i += 2) {
                    s[i] = (s[i] == '1') ? '0' : '1';
                }
            }

            // If button 4 is selected, flip bulbs 1, 4, 7, 10...
            if(mask & 8) {
                for(int i = 0; i < n; i += 3) {
                    s[i] = (s[i] == '1') ? '0' : '1';
                }
            }

            // Store the final arrangement
            // Set automatically ignores duplicate arrangements
            st.insert(s);
        }

        // Return the total number of different arrangements
        return st.size();
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna