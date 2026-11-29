1class Solution {
2public:
3    vector<int> intersection(vector<int>& nums1, vector<int>& nums2) {
4        unordered_set<int>st1;
5        vector<int>ans;
6        for(auto it:nums1){
7            st1.insert(it);
8        }
9        unordered_set<int>st2;
10        for(auto it:nums2){
11            st2.insert(it);
12        }
13        for(auto it:st1){
14            if(st2.find(it) != st2.end()) ans.push_back(it);
15        }
16        return ans;
17    }
18};