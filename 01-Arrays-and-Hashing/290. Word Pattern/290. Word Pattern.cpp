1class Solution {
2public:
3    bool wordPattern(string pattern, string s) {
4        unordered_map<char, string>mp;
5        vector<string>words;
6        int start = 0;
7        while(start < s.size()){
8            int end = s.find( , start);
9            if(end == string::npos) {
10                words.push_back(s.substr(start));
11                break;
12            }
13            words.push_back(s.substr(start, end-start));
14            start = end+1;
15        }
16        if(words.size() != pattern.size()) return false;
17        mp[pattern[0]] = words[0];
18        unordered_map<string, char>mp2;
19        mp2[words[0]] = pattern[0];
20        for(int i = 1; i < pattern.size(); i++){
21            if(mp.find(pattern[i]) != mp.end()) {
22                if(mp[pattern[i]] != words[i]) return false;
23            }
24            else if(mp2.find(words[i]) != mp2.end()){
25                if(mp2[words[i]] != pattern[i]) return false;
26            }
27            else{
28                mp[pattern[i]] = words[i];
29                mp2[words[i]] = pattern[i];
30            }
31        }
32        return true;
33    }
34};