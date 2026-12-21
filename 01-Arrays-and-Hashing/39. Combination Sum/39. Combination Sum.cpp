1class Solution {
2public:
3    vector<vector<int>>ans;
4    set<vector<int>>st;
5    void solve(vector<int>&cur, vector<int>&arr, int target){
6        if(target == 0) {
7            vector<int>A(cur.begin(), cur.end());
8            sort(A.begin(), A.end());
9            if(st.find(A) != st.end()) return;
10            ans.push_back(cur);
11            st.insert(A);
12            return;
13        }
14        for(int i = 0; i < arr.size(); i++){
15            if(arr[i] <= target){
16                cur.push_back(arr[i]);
17                solve(cur, arr, target-arr[i]);
18                cur.pop_back();
19            }
20        }
21    }
22    vector<vector<int>> combinationSum(vector<int>& candidates, int target) {
23        vector<int>cur;
24        solve(cur, candidates, target);
25        return ans;
26    }
27};