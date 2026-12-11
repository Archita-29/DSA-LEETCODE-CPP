class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        int n = s.size();
        int m = t.size();
        if (n > m) return false;

        vector<int> prefEnd(n, m);
        for (int i = 0, j = 0; i < n && j < m; ++i) {
            while (j < m && t[j] != s[i]) ++j;
            if (j < m) {
                prefEnd[i] = j;
                ++j;
            }
        }
        if (prefEnd[n-1] < m) return true;
        vector<int> suffStart(n, -1);
        for (int i = n - 1, j = m - 1; i >= 0 && j >= 0; --i) {
            while (j >= 0 && t[j] != s[i]) --j;
            if (j >= 0) {
                suffStart[i] = j;
                --j;
            }
        }
        for (int i = 0; i < n; ++i) {
           int left = (i == 0) ? -1 : prefEnd[i - 1];
            int right = (i + 1 == n) ? m : suffStart[i + 1];
            if (left < m && right >= 0 && right - left >= 2) {
                return true;
            }
        }
        return false;
    }
};