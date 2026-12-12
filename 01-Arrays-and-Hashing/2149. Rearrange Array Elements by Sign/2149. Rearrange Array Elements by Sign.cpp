1class Solution {
2public:
3    vector<int> rearrangeArray(vector<int>& arr) {
4        int n = arr.size();
5        vector<int>ans(n);
6        int i = 0, j = 1;
7        for(int k = 0; k < n; k++){
8            if(arr[k] > 0){
9                ans[i] = arr[k];
10                i += 2;
11            }
12            else{
13                ans[j] = arr[k];
14                j += 2;
15            }
16        }
17        return ans;
18    }
19};