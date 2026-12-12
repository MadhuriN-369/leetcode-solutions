1class Solution {
2public:
3    int longestConsecutive(vector<int>& nums) {
4        unordered_set<long long>st;
5        for(auto it:nums) st.insert(it);
6        int n = nums.size();
7        if(n == 0) return 0;
8        int ans = 1;
9        for(auto it:st){
10            if(st.find(it-1) == st.end()){
11                int count = 1;
12                long long x = it+1;
13                while(st.find(x) != st.end()){
14                    x++;
15                    count++;
16                }
17                ans = max(ans, count);
18            }
19        }
20        return ans;
21    }
22};