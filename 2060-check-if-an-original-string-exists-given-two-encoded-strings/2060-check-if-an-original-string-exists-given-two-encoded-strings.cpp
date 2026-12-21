class Solution {
public:
    bool possiblyEquals(string s1, string s2) {
        int n = s1.size(), m = s2.size();
        static constexpr int MAXD = 2005;
        int memo[41][41][MAXD * 2 + 1];
        memset(memo, -1, sizeof(memo));

        auto dfs = [&](auto& self, int i, int j, int diff) -> bool {
            if (i == n && j == m) return diff == 0;
            if (i > n || j > m || diff < -MAXD || diff > MAXD) return false;

            int& res = memo[i][j][diff + MAXD];
            if (res != -1) return res;

            bool ok = false;
            if (i < n && isdigit(s1[i])) {
                int num = 0;
                for (int k = i; k < n && k < i + 3 && isdigit(s1[k]); ++k) {
                    num = num * 10 + (s1[k] - '0');
                    if (self(self, k + 1, j, diff + num)) {
                        ok = true;
                        break;
                    }
                }
            } else if (j < m && isdigit(s2[j])) {
                int num = 0;
                for (int k = j; k < m && k < j + 3 && isdigit(s2[k]); ++k) {
                    num = num * 10 + (s2[k] - '0');
                    if (self(self, i, k + 1, diff - num)) {
                        ok = true;
                        break;
                    }
                }
            } else {
                if (diff == 0) {
                    if (i < n && j < m && s1[i] == s2[j]) {
                        ok = self(self, i + 1, j + 1, 0);
                    }
                } else if (diff > 0) {
                    if (j < m) ok = self(self, i, j + 1, diff - 1);
                } else {
                    if (i < n) ok = self(self, i + 1, j, diff + 1);
                }
            }
            return res = ok;
        };
        return dfs(dfs, 0, 0, 0);
    }
};