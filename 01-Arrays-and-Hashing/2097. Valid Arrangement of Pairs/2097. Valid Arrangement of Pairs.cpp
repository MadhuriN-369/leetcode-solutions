1class Solution {
2public:
3    void dfs(int node, unordered_map<int,vector<int>>&adj, stack<int>&st){
4        
5        while(!adj[node].empty()){
6            int adj_node = adj[node].back();
7            adj[node].pop_back();
8            dfs(adj_node, adj, st);
9        }
10        st.push(node);
11    }
12    vector<vector<int>> validArrangement(vector<vector<int>>& pairs) {
13        unordered_map<int,vector<int>>adj;
14        unordered_map<int,int>out;
15        for(auto it:pairs){
16            int u = it[0], v = it[1];
17            out[u]++;
18            out[v]--;
19            adj[u].push_back(v);
20        }
21        int starting_node = pairs[0][0];
22        for(auto it:out){
23            if(it.second == 1){
24                starting_node = it.first;
25                break;
26            }
27        }
28        stack<int>st;
29        dfs(starting_node, adj, st);
30        vector<int>vec;
31        while(!st.empty()){
32            vec.push_back(st.top());
33            st.pop();
34        }
35        vector<vector<int>>ans;
36        for(int i = 0; i < vec.size()-1; i++){
37            ans.push_back({vec[i], vec[i+1]});
38        }
39        return ans;
40    }
41};