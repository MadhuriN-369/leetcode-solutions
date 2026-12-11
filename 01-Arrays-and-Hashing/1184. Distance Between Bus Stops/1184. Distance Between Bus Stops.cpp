1class Solution {
2public:
3    int distanceBetweenBusStops(vector<int>& distance, int start, int destination) {
4        map<int,vector<pair<int,long long>>>adj;
5        int k = 0;
6        int n = distance.size();
7        for(auto it:distance){
8            adj[k].push_back({(k+1)%n, it});
9            adj[(k+1)%n].push_back({k, it});
10            k++;
11        }
12        priority_queue<pair<long long,int>, vector<pair<long long,int>>, greater<pair<long long,int>>>pq;
13        vector<long long>dist(n, 1e10);
14        pq.push({0, start});
15        dist[start] = 0;
16        while(!pq.empty()){
17            long long dis = pq.top().first;
18            int node = pq.top().second;
19            pq.pop();
20            if(node == destination) return (int)dis;
21            if(dist[node] < dis) continue;
22            for(auto it: adj[node]){
23                if(dist[it.first] > it.second+dis){
24                    pq.push({it.second+dis, it.first});
25                    dist[it.first] = it.second+dis;
26                }
27            }
28        }
29        return 0;
30    }
31};