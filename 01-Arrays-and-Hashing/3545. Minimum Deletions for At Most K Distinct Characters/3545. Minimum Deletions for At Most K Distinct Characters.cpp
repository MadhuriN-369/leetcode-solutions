1class Solution {
2public:
3    int minDeletion(string s, int k) {
4        unordered_map<char, int>mp;
5        for(auto it:s) mp[it]++;
6        sort(s.begin(), s.end(), [&](char&a, char&b){
7            return mp[a] < mp[b];
8        });
9        int distinct = mp.size();
10        int count = 0;
11        for(int i = 0; i < s.size();){
12            if(distinct <= k) return count;
13            count += mp[s[i]];
14            distinct--;
15            i += mp[s[i]];
16        }
17        return count;
18    }
19};