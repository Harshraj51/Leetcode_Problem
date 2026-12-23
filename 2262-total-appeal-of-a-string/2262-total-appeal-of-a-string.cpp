class Solution {
public:
    typedef long long ll;

    long long appealSum(string s) {
        int n = s.length();
        vector<int> last(26, -1);
        ll result = 0;

        for(int i = 0; i < n; i++) {
            int ch = s[i] - 'a';

            int leftstart = i - last[ch];
            int rightend = n - i;

            result += 1LL * leftstart * rightend;

            last[ch] = i;
        }

        return result;
    }
};