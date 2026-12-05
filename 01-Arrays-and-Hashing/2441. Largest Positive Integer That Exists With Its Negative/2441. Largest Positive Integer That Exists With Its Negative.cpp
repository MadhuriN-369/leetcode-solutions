1class Solution {
2public:
3    int findMaxK(vector<int>& nums) {
4        unordered_set<int>p;
5        unordered_set<int>n;
6        for(auto it:nums){
7            if(it > 0) p.insert(it);
8            else n.insert(it);
9        }
10        int maxi = INT_MIN;
11        for(auto it:p){
12            int val = -it;
13            if(n.find(val) != n.end()){
14                maxi = max(maxi, it);
15            }
16        }
17        return maxi==INT_MIN ? -1: maxi;
18    }
19};