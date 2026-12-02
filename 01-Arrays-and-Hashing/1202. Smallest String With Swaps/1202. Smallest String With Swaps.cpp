1
2class DSU{
3public:
4    vector<int>parent, size;
5
6    DSU(int n){
7        parent.resize(n);
8        size.resize(n);
9
10        for(int i = 0; i < n; i++){
11            parent[i] = i;
12            size[i] = 1;
13        }
14    }
15
16    int FindUpar(int u){
17        if(parent[u] == u) return u;
18        return parent[u] = FindUpar(parent[u]);
19    }
20
21    void unionBySize(int u, int v){
22        int pu = FindUpar(u), pv = FindUpar(v);
23
24        if(pu == pv) return;
25
26        if(size[pu] >= size[pv]){
27            parent[pv] = pu;
28            size[pu] += size[pv];
29        }
30        else{
31            parent[pu] = pv;
32            size[pv] += size[pu];
33        }
34    }
35};
36
37class Solution {
38public:
39    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {
40        int n = s.size();
41
42        DSU dsu(n);
43
44        for(auto it:pairs){
45            int u = it[0], v = it[1];
46            dsu.unionBySize(u, v);
47        }
48
49        vector<pair<int,char>> groups;
50
51        for(int i = 0; i < n; i++){
52            int root = dsu.FindUpar(i);
53            groups.push_back({root, s[i]});
54        }
55
56        sort(groups.begin(), groups.end());
57
58        vector<int> idx(n, -1);
59
60        for(int i = 0; i < n; i++){
61            int root = groups[i].first;
62
63            if(idx[root] == -1){
64                idx[root] = i;
65            }
66        }
67
68        string ans(n, ' ');
69
70        for(int i = 0; i < n; i++){
71            int root = dsu.FindUpar(i);
72
73            ans[i] = groups[idx[root]].second;
74            idx[root]++;
75        }
76
77        return ans;
78    }
79};
80