1class StockSpanner {
2public:
3    stack<pair<int,int>>st;
4
5    StockSpanner() {
6        
7    }
8    
9    int next(int price) {
10        int count = 1;
11        while(!st.empty() && st.top().first <= price){
12            count += st.top().second;
13            st.pop();
14        }
15        st.push({price, count});
16        return count;
17    }
18};
19
20/**
21 * Your StockSpanner object will be instantiated and called as such:
22 * StockSpanner* obj = new StockSpanner();
23 * int param_1 = obj->next(price);
24 */