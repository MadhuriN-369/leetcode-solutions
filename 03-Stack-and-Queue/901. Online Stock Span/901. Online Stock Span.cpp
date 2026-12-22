1class StockSpanner {
2public:
3    vector<int>vec;
4    StockSpanner() {
5        
6    }
7    
8    int next(int price) {
9        vec.push_back(price);
10        int n = vec.size();
11        int ans = 0;
12        for(int i = n-1; i >= 0; i--){
13            if(vec[i] <= price) ans++;
14            else break;
15        }
16        return ans;
17    }
18};
19
20/**
21 * Your StockSpanner object will be instantiated and called as such:
22 * StockSpanner* obj = new StockSpanner();
23 * int param_1 = obj->next(price);
24 */