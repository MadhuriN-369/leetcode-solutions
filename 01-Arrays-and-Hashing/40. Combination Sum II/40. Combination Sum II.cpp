1class Solution {
2public:
3    vector<vector<int>>ans;
4    set<vector<int>>st;
5    void solve(int idx, vector<int>&cur, vector<int>&arr, int target){
6        if(target == 0) {
7            if(st.find(cur) != st.end()) return;
8            ans.push_back(cur);
9            st.insert(cur);
10            return;
11        }
12        for(int i = idx; i < arr.size(); i++){
13            if(i > idx && arr[i] == arr[i-1]) continue;
14            if(arr[i] <= target){
15                cur.push_back(arr[i]);
16                solve(i+1, cur, arr, target-arr[i]);
17                cur.pop_back();
18            }
19            else break;
20        }
21    }
22    vector<vector<int>> combinationSum2(vector<int>& candidates, int target) {
23        vector<int>cur;
24        int n = candidates.size();
25        sort(candidates.begin(), candidates.end());
26        solve(0, cur, candidates, target);
27        return ans;
28    }
29};