1class Solution {
2public:
3    bool canMakeSubsequence(string s, string t) {
4        int n = s.size(), m = t.size();
5        vector<int>pref(n, 1e6);
6        int j = 0;
7        for(int i = 0; i < n; i++){
8            while(j < m && s[i] != t[j]){
9                j++;
10            }
11            if(j == m) break;
12            pref[i] = j+1;
13            j++;
14        }
15        if(pref.back() != 1e6) return true;
16        vector<int>suff(n, -1);
17        j = m-1;
18        for(int i = n-1; i >= 0; i--){
19            while(j >= 0 && s[i] != t[j]){
20                j--;
21            }
22            if(j == -1) break;
23            suff[i] = j-1;
24            j--;
25        }
26        for(int i = 0; i < n; i++){
27            int leftFreeIndex = (i>0) ? pref[i-1] : 0;
28            int rightFreeIndex = (i<n-1) ? suff[i+1] : m-1;
29            if(leftFreeIndex <= rightFreeIndex) return true;
30        }
31        return false;
32    }
33};