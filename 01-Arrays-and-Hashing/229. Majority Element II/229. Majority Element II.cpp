1class Solution {
2public:
3    vector<int> majorityElement(vector<int>& nums) {
4        int count1 = 0, count2 = 0, ele1 = -1, ele2 = -1, n = nums.size();;
5        vector<int>ans;
6        for(int i = 0; i < n; i++){
7            if(ele2 != nums[i] && count1 == 0){
8                ele1 = nums[i];
9            }
10            else if(ele1 != nums[i] && count2 == 0){
11                ele2 = nums[i];
12            }
13            if(ele1 == nums[i]) count1++;
14            else if(ele2 == nums[i]) count2++;
15            else{
16                count1--;
17                count2--;
18            }
19        }
20        count1 = 0; count2 = 0;
21        for(int i = 0; i < n; i++){
22            if(nums[i] == ele1) count1++;
23            else if(nums[i] == ele2) count2++;
24        }
25        if(count1 > n/3) ans.push_back(ele1);
26        if(count2 > n/3) ans.push_back(ele2);
27        return ans;
28    }
29};