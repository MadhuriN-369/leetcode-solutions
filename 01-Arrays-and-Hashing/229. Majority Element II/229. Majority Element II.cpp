1class Solution {
2public:
3    vector<int> majorityElement(vector<int>& nums) {
4        unordered_map<int,int>freq;
5        vector<int>vec;
6        int n = nums.size();
7        for(auto it:nums) freq[it]++;
8        for(auto it:freq){
9            if(it.second > n/3) vec.push_back(it.first);
10        }
11        return vec;
12    }
13};