1class Solution {
2public:
3    vector<string> sortPeople(vector<string>& names, vector<int>& heights) {
4        int n = names.size();
5        vector<pair<string, int>>vec;
6        for(int i = 0; i < n; i++) {
7            vec.push_back({names[i], heights[i]});
8        }
9        sort(vec.begin(), vec.end(), [&](pair<string,int>&a, pair<string, int>&b){
10            return a.second>b.second;
11        });
12        for(int i = 0; i < n; i++){
13            names[i] = vec[i].first;
14        }
15        return names;
16    }
17};