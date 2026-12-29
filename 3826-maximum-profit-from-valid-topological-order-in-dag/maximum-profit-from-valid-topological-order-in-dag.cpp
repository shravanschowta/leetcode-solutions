class Solution {
public:
    int maxProfit(int n, vector<vector<int>>& edges, vector<int>& score) {
        vector<int> prereq(n, 0);
        for (const auto& e : edges) {
            int u = e[0], v = e[1];
            prereq[v] |= (1 << u);
        }

        int fullMask = 1 << n;
        vector<int> dp(fullMask, -1);
        dp[0] = 0;

        for (int mask = 0; mask < fullMask; ++mask) {
            if (dp[mask] == -1) continue;
            int pos = __builtin_popcount(static_cast<unsigned int>(mask)) + 1;

            for (int v = 0; v < n; ++v) {
                if (mask & (1 << v)) continue;
                if ((mask & prereq[v]) == prereq[v]) {
                    int nextMask = mask | (1 << v);
                    dp[nextMask] = max(dp[nextMask], dp[mask] + score[v] * pos);
                }
            }
        }

        return dp[fullMask - 1];
    }
};