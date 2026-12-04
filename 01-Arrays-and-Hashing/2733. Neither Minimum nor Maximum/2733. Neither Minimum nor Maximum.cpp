1class Solution {
2public:
3    int findNonMinOrMax(vector<int>& nums) {
4        sort(nums.begin(), nums.end());
5        int maxi = nums[nums.size()-1], mini = nums[0];
6        for(int i = 0; i < nums.size(); i++){
7            if(nums[i] != maxi && nums[i] != mini) return nums[i];
8        }
9        return -1;
10    }
11};