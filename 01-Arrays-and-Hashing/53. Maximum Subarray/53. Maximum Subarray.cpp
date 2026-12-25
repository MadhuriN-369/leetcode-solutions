1class Solution {
2public:
3    int maxSubArray(vector<int>& nums) {
4        long long sum = 0;
5        long long best = INT_MIN;
6        for(int i = 0; i < nums.size(); i++){
7            sum += nums[i];
8            best = max(best, sum);
9            if(sum < 0){
10                sum = 0;
11            }
12        }
13        return best;
14    }
15};