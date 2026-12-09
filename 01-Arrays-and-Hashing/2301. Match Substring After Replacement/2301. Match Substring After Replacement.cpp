1class Solution {
2public:
3    bool matchReplacement(string s, string sub, vector<vector<char>>& mappings) {
4        bool ok[128][128] = {};
5        for (auto &m : mappings) ok[m[0]][m[1]] = true;
6
7        int n = s.size(), m = sub.size();
8        for (int i = 0; i + m <= n; i++) {
9            bool match = true;
10            for (int j = 0; j < m; j++) {
11                char a = sub[j], b = s[i + j];
12                if (a != b && !ok[a][b]) { match = false; break; }
13            }
14            if (match) return true;
15        }
16        return false;
17    }
18};