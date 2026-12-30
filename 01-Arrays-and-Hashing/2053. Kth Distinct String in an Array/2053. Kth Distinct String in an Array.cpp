1class Solution {
2public:
3    string kthDistinct(vector<string>& arr, int k) {
4        unordered_map<string, int>mp;
5        for(int i = 0; i < arr.size(); i++){
6            mp[arr[i]]++;
7        }
8        int count = 0;
9        for(int i = 0; i < arr.size(); i++){
10            if(mp[arr[i]] == 1){
11                count++;
12                if(count == k) return arr[i];
13            }
14        }
15        return ;
16    }
17};