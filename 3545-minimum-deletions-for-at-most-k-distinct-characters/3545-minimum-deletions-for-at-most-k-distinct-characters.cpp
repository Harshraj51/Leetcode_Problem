class Solution {
public:
    int minDeletion(string s, int k) {
        unordered_map<char, int> mp;

        for(char ch : s) {
            mp[ch]++;
        }

        vector<int> freq;

        for(auto x : mp) {
            freq.push_back(x.second);
        }

        sort(freq.begin(), freq.end());

        int distinct = freq.size();
        int ans = 0;

        for(int i = 0; i < distinct - k; i++) {
            ans += freq[i];
        }

        return ans;
    }
};