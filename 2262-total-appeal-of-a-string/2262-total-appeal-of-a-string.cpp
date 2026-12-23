class Solution {
public:
    long long appealSum(string s) {
        long long totalAppeal = 0;
        long long currentAppeal = 0;
        int last[26];
        fill(begin(last), end(last), -1);

        for (int i = 0; i < s.size(); ++i) {
            int c = s[i] - 'a';
            currentAppeal += (i - last[c]);
            totalAppeal += currentAppeal;
            last[c] = i;
        }

        return totalAppeal;
    }
};