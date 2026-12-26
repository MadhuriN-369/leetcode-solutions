1class Solution {
2public:
3    vector<int> toggleLightBulbs(vector<int>& bulbs) {
4        vector<int>ans;
5        vector<bool>bulbstatus(101, 0);
6        for(auto it:bulbs){
7            bulbstatus[it] = bulbstatus[it]^1;
8        }
9        int k = 0;
10        for(auto it:bulbstatus){
11            if(it) ans.push_back(k);
12            k++;
13        }
14        return ans;
15    }
16};