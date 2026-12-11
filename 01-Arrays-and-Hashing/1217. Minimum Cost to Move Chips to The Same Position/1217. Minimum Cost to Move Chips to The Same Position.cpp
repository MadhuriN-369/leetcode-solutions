1class Solution {
2public:
3    int minCostToMoveChips(vector<int>& position) {
4        int odd = 0, even = 0;
5        for(auto it:position){
6            if(it%2 == 0) even++;
7            else odd++;
8        }
9        return min(odd, even);
10    }
11};