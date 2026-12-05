1class Solution {
2public:
3    vector<vector<int>> findDifference(vector<int>& nums1, vector<int>& nums2) {
4        unordered_map<int,int>mp1;
5        unordered_map<int,int>mp2;
6        for(auto it:nums1){
7            mp1[it]++;
8        }
9        for(auto it:nums2){
10            mp2[it]++;
11        }
12        vector<int>ans1;
13        vector<int>ans2;
14        for(auto it:mp1){
15            if(mp2.find(it.first) == mp2.end()){
16                ans1.push_back(it.first);
17            }
18        }
19        for(auto it:mp2){
20            if(mp1.find(it.first) == mp1.end()){
21                ans2.push_back(it.first);
22            }
23        }
24        return {ans1, ans2};
25    }
26};