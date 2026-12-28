
class Solution {
public:
    int minLights(vector<int>& lights) {

        int n = lights.size();

        vector<int> diff(n + 1, 0);
        vector<bool> lit(n, false);

        // First, find the positions already illuminated
        for(int i = 0; i < n; i++) {

            if(lights[i] > 0) {

                int L = max(0, i - lights[i]);
                int R = min(n - 1, i + lights[i]);

                diff[L]++;
                diff[R + 1]--;
            }
        }

        // Mark all the positions covered by existing bulbs
        int sum = 0;

        for(int i = 0; i < n; i++) {

            sum += diff[i];

            if(sum > 0) {
                lit[i] = true;
            }
        }

        int ans = 0;

        // Now install additional bulbs wherever needed
        for(int i = 0; i < n; i++) {

            if(!lit[i]) {

                ans++;

                // Place the new bulb one position to the right
                int j = min(i + 1, n - 1);

                int L = max(0, j - 1);
                int R = min(n - 1, j + 1);

                // Mark the positions illuminated by this bulb
                for(int k = L; k <= R; k++) {
                    lit[k] = true;
                }
            }
        }

        return ans;
    }
};


// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna