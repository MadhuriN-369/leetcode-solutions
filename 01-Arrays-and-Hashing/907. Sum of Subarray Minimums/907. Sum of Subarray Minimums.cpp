1class Solution {
2public:
3    int sumSubarrayMins(vector<int>& arr) {
4        long long MOD = 1e9 + 7;
5        int n = arr.size();
6        long long sum = 0;
7        vector<int>nsl(n, -1), nsr(n, n);
8        stack<int>st;
9
10        for(int i = 0; i < n; i++){
11            while(!st.empty() && arr[st.top()] >= arr[i]) {
12                st.pop();
13            }
14            if(!st.empty()) nsl[i] = st.top();
15            st.push(i);
16        }
17        while(!st.empty()) st.pop();
18        for(int i = n-1; i >= 0; i--){
19            while(!st.empty() && arr[st.top()] > arr[i]) {
20                st.pop();
21            }
22            if(!st.empty()) nsr[i] = st.top();
23            st.push(i);
24        }
25        for(int i = 0; i < n; i++){
26            int l = i-nsl[i];
27            int r = nsr[i]-i;
28            sum = (sum + 1LL*l*r*arr[i]%MOD)%MOD;
29        }
30        return (int)sum;
31    }
32};