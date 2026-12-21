1class Solution {
2public:
3    bool arrayStringsAreEqual(vector<string>& word1, vector<string>& word2) {
4        string s1 = , s2 = ;
5        for(auto it:word1) s1 = s1 + it;
6        for(auto it:word2) s2 = s2 + it;
7        return s1 == s2;
8    }
9};