class Solution {
public:
    int maxLevel(int x, int fastRate, int slowRate, int t) {
        int p = x;

        while(p < 100) {

            if(p < 70) {
                if(t < fastRate) {
                    break;
                }

                p++;
                t = t - fastRate;
            }
            else {
                if(t < slowRate) {
                    break;
                }

                p++;
                t = t - slowRate;
            }
        }

        return p;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna