1class Solution {
2public:
3    int longestSubarray(vector<int>& nums) {
4        int n = nums.size();
5        vector<int>L(n, 1), R(n, 1);
6        for(int i = 1; i < n; i++){
7            if(nums[i] >= nums[i-1]) L[i] = L[i-1] + 1;
8        }
9        for(int i = n-2; i >= 0; i--){
10            if(nums[i] <= nums[i+1]) R[i] = R[i+1] + 1;
11        }
12        int ans = 1;
13        for(int i = 0; i < n; i++){
14            ans = max(ans, L[i]);
15            if(i > 0) ans = max(ans, L[i-1]+1);
16            if(i < n-1) ans = max(ans, R[i+1]+1);
17            if(i > 0 && i < n-1 && nums[i-1] <= nums[i+1]){
18                ans = max(ans, L[i-1]+1+R[i+1]);
19            }
20        }
21        
22        return ans;
23    }
24};