
class Solution {
public:
    string replaceDigits(string s) {
        
        for (int i = 1; i < s.size(); i += 2) {
            
            int num = s[i] - '0';
            
            s[i] = s[i - 1] + num;
        }
        
        return s;
    }
};


// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna