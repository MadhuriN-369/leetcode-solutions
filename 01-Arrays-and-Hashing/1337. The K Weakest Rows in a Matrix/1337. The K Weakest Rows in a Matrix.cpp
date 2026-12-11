1class Solution {
2public:
3    vector<int> kWeakestRows(vector<vector<int>>& mat, int k) {
4        int m = mat.size(), n = mat[0].size();
5        vector<pair<int,int>>vec;
6        for(int i = 0; i < m; i++){
7            int count = 0;
8            for(int j = 0; j < n; j++){
9                if(mat[i][j] == 1){
10                    count++;
11                }
12                else break;
13            }
14            vec.push_back({count, i});
15        }
16        sort(vec.begin(), vec.end(), [&](pair<int,int>&a, pair<int,int>&b){
17            if(a.first == b.first) return a.second < b.second;
18            return a.first < b.first;
19        });
20        vector<int>ans;
21        int a = 0;
22        for(auto it:vec){
23            if(a==k) break;
24            ans.push_back(it.second);
25            a++;
26        }
27        return ans;
28    }
29};