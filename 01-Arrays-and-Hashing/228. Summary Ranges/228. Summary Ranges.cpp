1class Solution {
2public:
3    vector<string> summaryRanges(vector<int>& nums) {
4        if(nums.empty()) return {};
5        sort(nums.begin(), nums.end());
6        int start = nums[0];
7        vector<string>ans;
8        for(int i = 0; i < nums.size(); i++){
9            if(i == nums.size()-1){
10                int end = nums[i];
11                if(start == end) ans.push_back(to_string(start));
12                else{
13                    ans.push_back(to_string(start)+->+to_string(end));
14                }
15                break;
16            }
17            if(nums[i+1] == nums[i]+1) continue;
18            else{
19                int end = nums[i];
20                if(start == end){
21                    ans.push_back(to_string(start));
22                    start = nums[i+1];
23                    continue;
24                }
25                ans.push_back(to_string(start)+->+to_string(end));
26                start = nums[i+1];
27            }
28        }
29        return ans;
30    }
31};