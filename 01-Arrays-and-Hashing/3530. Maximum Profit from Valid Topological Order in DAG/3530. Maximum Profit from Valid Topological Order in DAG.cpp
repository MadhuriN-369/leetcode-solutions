1class Solution {
2public:
3    vector<int>dp;
4    int solve(int mask, vector<int>&indegree, vector<vector<int>>&adj, vector<int>&score){
5        int n = indegree.size();
6        if(mask == (1<<n)-1) return 0;
7        if(dp[mask] != -1) return dp[mask];
8        int pos = __builtin_popcount(mask);
9        int maxi = INT_MIN;
10        for(int i = 0; i < n; i++){
11            if(mask & (1<<i)) continue; //already visited
12            if(indegree[i] != 0) continue; //indegree is not zero
13
14            for(auto child:adj[i]){
15                indegree[child]--;
16            }
17
18            maxi = max(maxi, (pos+1)*score[i] + solve(mask|(1<<i), indegree, adj, score));
19
20            for(auto child:adj[i]){
21                indegree[child]++;
22            }
23        }
24        return dp[mask] = maxi;
25    }
26    int maxProfit(int n, vector<vector<int>>& edges, vector<int>& score) {
27        int mask = 0;
28        vector<int>indegree(n, 0);
29        vector<vector<int>>adj(n);
30        dp.assign(1<<n, -1);
31        for(auto it:edges){
32            int u = it[0], v = it[1];
33            indegree[v]++;
34            adj[u].push_back(v);
35        }
36
37        return solve(mask, indegree, adj, score);
38
39
40    }
41};