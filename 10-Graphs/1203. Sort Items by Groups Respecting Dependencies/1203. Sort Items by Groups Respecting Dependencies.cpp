1class Solution {
2public:
3    vector<int> topoSort(vector<vector<int>>& adj, vector<int>& indegree, int n) {
4        queue<int> q;
5
6        for(int i = 0; i < n; i++) {
7            if(indegree[i] == 0)
8                q.push(i);
9        }
10
11        vector<int> ans;
12
13        while(!q.empty()) {
14            int node = q.front();
15            q.pop();
16
17            ans.push_back(node);
18
19            for(auto it : adj[node]) {
20                indegree[it]--;
21
22                if(indegree[it] == 0)
23                    q.push(it);
24            }
25        }
26
27        if(ans.size() != n)
28            return {};
29
30        return ans;
31    }
32
33    vector<int> sortItems(int n, int m, vector<int>& group, vector<vector<int>>& beforeItems) {
34
35        // Give every ungrouped item its own group
36        for(int i = 0; i < n; i++) {
37            if(group[i] == -1)
38                group[i] = m++;
39        }
40
41        vector<vector<int>> itemAdj(n);
42        vector<vector<int>> groupAdj(m);
43
44        vector<int> itemIndegree(n, 0);
45        vector<int> groupIndegree(m, 0);
46
47        // Build both graphs
48        for(int i = 0; i < n; i++) {
49            for(auto prev : beforeItems[i]) {
50
51                if(group[prev] == group[i]) {
52                    itemAdj[prev].push_back(i);
53                    itemIndegree[i]++;
54                }
55                else {
56                    groupAdj[group[prev]].push_back(group[i]);
57                    groupIndegree[group[i]]++;
58                }
59            }
60        }
61
62        // Topologically sort groups
63        vector<int> groupOrder = topoSort(groupAdj, groupIndegree, m);
64
65        if(groupOrder.empty())
66            return {};
67
68        // Topologically sort items
69        vector<int> itemOrder = topoSort(itemAdj, itemIndegree, n);
70
71        if(itemOrder.empty())
72            return {};
73
74        // Collect items belonging to each group
75        vector<vector<int>> groupedItems(m);
76
77        for(auto item : itemOrder) {
78            groupedItems[group[item]].push_back(item);
79        }
80
81        // Combine according to group order
82        vector<int> ans;
83
84        for(auto g : groupOrder) {
85            for(auto item : groupedItems[g]) {
86                ans.push_back(item);
87            }
88        }
89
90        return ans;
91    }
92};