1class Solution {
2public:
3    vector<int> nextGreaterElement(vector<int>& nums1, vector<int>& nums2) {
4        vector<int>vec;
5        for(int i = 0; i < nums2.size()-1; i++){
6            int maxi = nums2[i];
7            for(int j = i+1; j < nums2.size(); j++){
8                if(nums2[j] > nums2[i]){
9                    maxi = nums2[j];
10                    break;
11                }
12            }
13            if(maxi == nums2[i]){
14                vec.push_back(-1);
15            }
16            else vec.push_back(maxi);
17        }
18        vec.push_back(-1);
19        unordered_map<int,int>mp;
20        for(int i = 0; i < vec.size(); i++){
21            mp[nums2[i]] = vec[i];
22        }
23        vector<int>ans;
24        for(int i = 0; i < nums1.size(); i++){
25            ans.push_back(mp[nums1[i]]);
26        }
27        return ans;
28    }
29};