1class Solution {
2public:
3    int findLengthOfLCIS(vector<int>& nums) {
4        int start = 0, maxi = 1, count = 1;
5        for(int i = 0; i < nums.size()-1; i++){
6            if(nums[i+1] <= nums[i]){
7                maxi = max(maxi, count);
8                start = i+1;
9                count = 1;
10            }
11            else count++;
12        }
13        maxi = max(maxi, count);
14        return maxi;
15    }
16};