1class Solution {
2public:
3    vector<int> majorityElement(vector<int>& nums) {
4        int count1 = 0, count2 = 0, ele1 = INT_MIN, ele2 = INT_MIN, n = nums.size();
5        vector<int>vec;
6        for(int i = 0; i < n; i++){
7            if(nums[i] == ele1) count1++;
8            else if(nums[i] == ele2) count2++;
9            else if(count1 == 0){
10                ele1 = nums[i];
11                count1 = 1;
12            }
13            else if(count2 == 0){
14                ele2 = nums[i];
15                count2 = 1;
16            }
17            else {
18                count1--;
19                count2--;
20            }
21        }
22        count1 = 0, count2 = 0;
23        for(auto it:nums) {
24            if(it == ele1) count1++;
25            if(it == ele2) count2++;
26        }
27        if(count1 > n/3) vec.push_back(ele1);
28        if(count2 > n/3) vec.push_back(ele2);
29        return vec;
30    }
31};