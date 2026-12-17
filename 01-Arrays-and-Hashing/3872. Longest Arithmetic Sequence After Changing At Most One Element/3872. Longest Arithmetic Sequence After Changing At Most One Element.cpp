1class Solution {
2public:
3    int longestArithmetic(vector<int>& nums) {
4        int ans = 2;
5        int n = nums.size();
6        vector<int>L(n, 2), R(n, 2);
7        L[0] = 1;
8        for(int i = 2; i < n; i++) {
9            if(nums[i]-nums[i-1] == nums[i-1]-nums[i-2]) L[i] = L[i-1]+1;
10        }
11        R[n-1] = 1;
12        for(int i = n-3; i >= 0; i--){
13            if(nums[i+1]-nums[i] == nums[i+2]-nums[i+1]) R[i] = R[i+1]+1;
14        }
15        for(int i = 0; i < n; i++){
16            ans =  max(ans, L[i]);
17            if(i > 0) ans = max(ans, L[i-1]+1);
18            if(i < n-1) ans = max(ans, R[i+1]+1);
19            if(i >= 1 && i <= n-2) {
20                int diff = nums[i+1]-nums[i-1];
21                if(diff%2 == 0){
22                    int d = diff/2;
23                    int left  = (i-2 >= 0 && nums[i-1]-nums[i-2] == d) ? L[i-1] : 1;
24                    int right = (i+2 <  n && nums[i+2]-nums[i+1] == d) ? R[i+1] : 1;
25                    ans = max(ans, left + 1 + right);
26                }
27            }
28        }
29        return ans;
30    }
31};