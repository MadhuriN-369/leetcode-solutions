1class Solution {
2public:
3    int majorityElement(vector<int>& nums) {
4        int ele = nums[0], count = 1;
5        for(int i = 1; i < nums.size(); i++){
6            if(nums[i] == ele){
7                count++;
8            }
9            else{
10                count--;
11                if(count == 0){
12                    ele = nums[i];
13                    count = 1;
14                }
15            }
16        }
17        return ele;
18    }
19};