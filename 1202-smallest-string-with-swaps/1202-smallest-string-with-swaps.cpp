class Solution {
public:
    vector<int> parent, rank;

    int find(int x) {
        if(parent[x] == x)
            return x;

        return parent[x] = find(parent[x]);
    }

    void Union(int x, int y) {
        int px = find(x);
        int py = find(y);

        if(px == py)
            return;

        if(rank[px] < rank[py]) {
            parent[px] = py;
        }
        else if(rank[px] > rank[py]) {
            parent[py] = px;
        }
        else {
            parent[py] = px;
            rank[px]++;
        }
    }

    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {
        int n = s.size();

        parent.resize(n);
        rank.resize(n, 0);

        for(int i = 0; i < n; i++) {
            parent[i] = i;
        }

        for(auto &p : pairs) {
            Union(p[0], p[1]);
        }

        unordered_map<int, vector<char>> mp;

        for(int i = 0; i < n; i++) {
            mp[find(i)].push_back(s[i]);
        }

        for(auto &it : mp) {
            sort(it.second.rbegin(), it.second.rend());
        }

        for(int i = 0; i < n; i++) {
            int root = find(i);

            s[i] = mp[root].back();
            mp[root].pop_back();
        }

        return s;
    }
};