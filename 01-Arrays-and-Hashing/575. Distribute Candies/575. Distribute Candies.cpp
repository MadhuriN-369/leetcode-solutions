1class Solution {
2public:
3    int distributeCandies(vector<int>& candyType) {
4        unordered_set<int>st;
5        for(auto it:candyType){
6            st.insert(it);
7        }
8        int numTypes = st.size();
9        int n = candyType.size();
10        if(n/2 > numTypes) return numTypes;
11        return n/2;
12    }
13};