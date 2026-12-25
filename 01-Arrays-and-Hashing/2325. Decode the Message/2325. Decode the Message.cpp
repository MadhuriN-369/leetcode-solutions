1class Solution {
2public:
3    string decodeMessage(string key, string message) {
4        unordered_map<char,char>mp;
5        char ch = 'a';
6        for(auto it:key){
7            if(it != ' ' && mp.find(it) == mp.end()){
8                mp[it] = ch;
9                ch++;
10            }
11        }
12        string str = ;
13        for(auto it:message){
14            if(it != ' ') str = str + mp[it];
15            else str = str +  ;
16        }
17        return str;
18    }
19};