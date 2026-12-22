1class Solution {
2public:
3    vector<int> dailyTemperatures(vector<int>& temperatures) {
4        reverse(temperatures.begin(), temperatures.end());
5        int n = temperatures.size();
6        vector<int>ans(n, 0);
7        stack<pair<int,int>>st;
8        st.push({temperatures[0], 0});
9        for(int i = 1; i < n; i++){
10            int count = 1;
11            while(!st.empty() && st.top().first <= temperatures[i]){
12                count += st.top().second;
13                st.pop();
14            }
15            if(!st.empty() && st.top().first >= temperatures[i]) ans[i] = count;
16            st.push({temperatures[i], ans[i]});
17        }
18        reverse(ans.begin(), ans.end());
19        return ans;
20    }
21};