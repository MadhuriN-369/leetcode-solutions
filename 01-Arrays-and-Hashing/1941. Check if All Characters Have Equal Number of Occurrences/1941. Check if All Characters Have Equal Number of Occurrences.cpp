1class Solution {
2public:
3    bool areOccurrencesEqual(string s) {
4        vector<int>freq(26, 0);
5        for(int i = 0; i < s.size(); i++){
6            freq[s[i]-'a']++;
7        }
8        unordered_set<int>st;
9        for(auto it:freq){
10            if(it == 0) continue;
11            st.insert(it);
12            if(st.size() > 1) return false;
13        }
14        if(st.size() == 1) return true;
15        return false;
16    }
17};