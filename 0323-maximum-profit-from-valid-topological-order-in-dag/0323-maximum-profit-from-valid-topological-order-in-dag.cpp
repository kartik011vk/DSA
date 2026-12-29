
class Solution {
public:
    vector<long long> memo;
    vector<int> prereq;

    long long solve(int mask, int n, vector<int>& score) {

        if(mask == (1 << n) - 1) {
            return 0;
        }

        if(memo[mask] != LLONG_MIN) {
            return memo[mask];
        }

        int pos = __builtin_popcount((unsigned int)mask) + 1;

        long long best = LLONG_MIN;

        for(int i = 0; i < n; i++) {

            // Skip nodes that are already processed
            if(mask & (1 << i)) {
                continue;
            }

            // Check whether all children nodes are completed
            if((prereq[i] & mask) != prereq[i]) {
                continue;
            }

            int newMask = mask | (1 << i);

            long long profit = 1LL * score[i] * pos;

            best = max(best, profit + solve(newMask, n, score));
        }

        return memo[mask] = best;
    }

    int maxProfit(int n, vector<vector<int>>& edges, vector<int>& score) {

        prereq.assign(n, 0);

        // for making adjacent list 
        for(auto& e : edges) {
            int u = e[0];
            int v = e[1];

            prereq[v] |= (1 << u);
        }

        memo.assign(1 << n, LLONG_MIN);

        return (int)solve(0, n, score);
    }
};


// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna