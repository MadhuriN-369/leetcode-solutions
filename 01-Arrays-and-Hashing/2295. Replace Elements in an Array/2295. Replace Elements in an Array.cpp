1class Solution {
2public:
3    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
4        unordered_map<int,int>mp;
5        int n = nums.size();
6        for(int i = 0; i < n; i++){
7            mp[nums[i]] = i;
8        }
9        for(auto it:operations){
10            int u = it[0], v = it[1];
11            int index = mp[u];
12            nums[index] = v;
13            mp[v] = index;
14            mp.erase(u);
15        }
16        return nums;
17    }
18};