
class Solution {
public:
    int secondHighest(string s) {

        int largest = -1;
        int sec_largest = -1;

        for(int i = 0; i < s.size(); i++) {

            if(isdigit(s[i])) {

                int num = s[i] - '0';

                if(num > largest) {
                    sec_largest = largest;
                    largest = num;
                }
                else if(num < largest && num > sec_largest) {
                    sec_largest = num;
                }
            }
        }

        return sec_largest;
    }
};


// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna