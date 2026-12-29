class Solution {
public:
    int maxProfit(int n, vector<vector<int>>& edges, vector<int>& score) {
        vector<int> reqMask(n, 0);
        for (const auto& e : edges) {
            int u = e[0], v = e[1];
            reqMask[v] |= (1 << u);
        }
        int totalMasks = 1 << n;
        const int NEG_INF = -1e9;
        vector<int> dp(totalMasks, NEG_INF);
        dp[0] = 0;
        for (int mask = 0; mask < totalMasks; ++mask) {
            if (dp[mask] == NEG_INF) continue;
            int pos = __builtin_popcount(mask) + 1;
            for (int u = 0; u < n; ++u) {
                if (!(mask & (1 << u)) && ((mask & reqMask[u]) == reqMask[u])) {
                    int nextMask = mask | (1 << u);
                    int gain = score[u] * pos;
                    if (dp[nextMask] < dp[mask] + gain) {
                        dp[nextMask] = dp[mask] + gain;
                    }
                }
            }
        }
        return dp[totalMasks - 1];
    }
};