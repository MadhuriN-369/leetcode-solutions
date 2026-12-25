1class Solution {
2public:
3    vector<vector<int>> threeSum(vector<int>& nums) {
4        vector<vector<int>>ans;
5        int n = nums.size();
6        sort(nums.begin(), nums.end());
7        for(int i = 0; i < n; i++){
8            if(i > 0 && nums[i] == nums[i-1]) continue;
9            int low = i+1, high = n-1;
10            int tar = -nums[i];
11            while(low < high){
12                long long sum = nums[low] + nums[high];
13                if(sum == tar){
14                    ans.push_back({nums[i], nums[low], nums[high]});
15                    low++;
16                    high--;
17                    while(low < high && nums[high] == nums[high+1]) high--;
18                    while(low < high && nums[low] == nums[low-1]) low++;
19                }
20                else if(sum > tar){
21                    high--;
22                    while(low < high && nums[high] == nums[high+1]) high--;
23                }
24                else {
25                    low++;
26                    while(low < high && nums[low] == nums[low-1]) low++;
27                }
28            }
29        }
30        return ans;
31    }
32};