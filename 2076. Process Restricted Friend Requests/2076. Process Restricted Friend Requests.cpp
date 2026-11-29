1class DSU {
2public:
3    vector<int>parent, size;
4    DSU(int n){
5        parent.resize(n);
6        size.resize(n);
7        for(int i = 0; i < n; i++){
8            parent[i] = i;
9            size[i] = 1;
10        }
11    }
12    int FindParent(int u){
13        if(u == parent[u]) return u;
14        return parent[u] = FindParent(parent[u]);
15    }
16    void unionBySize(int u, int v){
17        int pu = FindParent(u), pv = FindParent(v);
18        if(pu == pv) return;
19        if(size[pu] >= size[pv]){
20            parent[pv] = pu;
21            size[pu] += size[pv];
22        }
23        else{
24            parent[pu] = pv;
25            size[pv] += size[pu];
26        }
27    }
28};
29class Solution {
30public:
31    vector<bool> friendRequests(int n, vector<vector<int>>& restrictions, vector<vector<int>>& requests) {
32        DSU dsu(n);
33        vector<bool>ans(requests.size(), false);
34        for(int i = 0; i < requests.size(); i++){
35            int u = requests[i][0], v = requests[i][1];
36            int pu = dsu.FindParent(u), pv = dsu.FindParent(v);
37            bool flag = false;
38            for(auto it:restrictions){
39                int a = dsu.FindParent(it[0]), b = dsu.FindParent(it[1]);
40                if((a == pu && b == pv) || (a == pv && b == pu)){
41                    flag = true;
42                    break;
43                }
44            }
45            if(flag) continue;
46            dsu.unionBySize(pu, pv);
47            ans[i] = true;
48        }
49        return ans;
50    }
51};