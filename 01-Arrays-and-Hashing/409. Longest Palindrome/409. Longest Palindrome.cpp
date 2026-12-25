1class Solution {
2public:
3    int longestPalindrome(string s) {
4        unordered_map<char,int>mp;
5        for(auto ch:s) mp[ch]++;
6        int flag = 0, count = 0;
7        for(int i = 0; i < s.size(); i++){
8            if(mp[s[i]]%2 == 1) {
9                flag = 1;
10                mp[s[i]]--;
11                continue;
12            }
13            if(mp[s[i]]%2 == 0) count++;
14        }
15        return count+flag;
16    }
17};