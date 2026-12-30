class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        int n = arr.size() ;

        // storing all the strings and its frequency in the unordred map.
        unordered_map<string , int>mp ; 
        for (int i = 0 ; i < n ; i++){
            mp[arr[i]]++ ; 
        }

        //now with the help of the frequency from the map go through the array and find the kth distinct string. 
        for(string &str : arr){
            if(mp[str] == 1){
                k-- ; 
            }

            if(k == 0 ){
                return str ; 
            }
        }
        return "" ; 
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna