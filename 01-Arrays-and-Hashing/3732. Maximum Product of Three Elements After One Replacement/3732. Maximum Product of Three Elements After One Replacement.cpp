1class Solution {
2public:
3    long long maxProduct(vector<int>& nums) {
4        int n = nums.size();
5        for(int i = 0; i < n; i++){
6            nums[i] = abs(nums[i]);
7        }
8        sort(nums.begin(), nums.end());
9        
10        return 1e5*1LL*nums[n-1]*nums[n-2];
11    }
12};