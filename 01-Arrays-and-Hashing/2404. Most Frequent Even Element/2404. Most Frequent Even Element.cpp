1class Solution {
2public:
3    int mostFrequentEven(vector<int>& nums) {
4        unordered_map<int,int>mp;
5        int max_freq = 0, maxi = -1;
6        for(auto it:nums){
7            if(it%2 == 0) {
8                mp[it]++;
9                if(mp[it] > max_freq){
10                    max_freq = mp[it];
11                    maxi = it;
12                }
13            }
14        }
15        for(auto it:mp){
16            if(it.second == max_freq){
17                maxi = min(maxi, it.first);
18            }
19        }
20        if(maxi != -1) return maxi;
21        return -1;
22    }
23};