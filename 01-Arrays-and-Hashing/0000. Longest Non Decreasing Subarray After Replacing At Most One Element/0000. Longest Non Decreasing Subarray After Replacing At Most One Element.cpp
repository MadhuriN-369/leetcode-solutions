1class Solution {
2public:
3    int longestSubarray(vector<int>& nums) {
4        int n = nums.size();
5        int ans = 1, pre = 0;
6        int l = 0;
7        while (l < n) {
8            int r = l;
9            while (r + 1 < n && nums[r] <= nums[r + 1]) {
10                ++r;
11            }
12            int len = r - l + 1;
13            ans = max(ans, min(n, len + 1));
14            if (l > 0 && (pre == 1 || len == 1 || nums[l - 2] <= nums[l] || nums[l - 1] <= nums[l + 1])) {
15                ans = max(ans, pre + len);
16            }
17            pre = len;
18            l = r + 1;
19        }
20        return ans;
21    }
22};