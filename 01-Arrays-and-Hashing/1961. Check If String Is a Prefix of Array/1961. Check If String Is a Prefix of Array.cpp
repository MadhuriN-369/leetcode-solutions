1class Solution {
2public:
3    bool isPrefixString(string s, vector<string>& words) {
4        string str = ;
5        if(s.empty()) return true;
6        for(int i = 0; i < words.size(); i++){
7            str = str + words[i];
8            if(s == str) return true;
9            if(str.size() > s.size()) return false;
10        }
11        return false;
12    }
13};