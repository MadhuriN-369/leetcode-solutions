1class Solution {
2public:
3    int majorityElement(vector<int>& nums) {
4        unordered_map<int,int>mp;
5        int n = nums.size();
6        for(auto it:nums) mp[it]++;
7        for(auto it:mp) if(it.second > n/2) return it.first;
8        return 0;
9    }
10};