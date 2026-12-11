class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        int n = s.size();
        int m = t.size();

        if(n > m) return false;

        int i = 0, j = 0;

        for(int k = 0; k < m; k++) {

            if(j < n && s[j] == t[k]){
                j++;
            }

            j = max(j, i + 1);

            if(i < n && s[i] == t[k]){
                i++;
            }

            if(j >= n) return true;
        }

        return false;
    }
};