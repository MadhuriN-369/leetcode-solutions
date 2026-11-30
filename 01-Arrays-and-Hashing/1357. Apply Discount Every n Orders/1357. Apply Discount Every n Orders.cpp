1class Cashier {
2public:
3    int count = 1, N;
4    int dis;
5    unordered_map<int,int>mp;
6    Cashier(int n, int discount, vector<int>& products, vector<int>& prices) {
7        dis = discount;
8        N = n;
9        for(int i = 0; i < products.size(); i++){
10            mp[products[i]] = prices[i];
11        }
12    }
13    
14    double getBill(vector<int> product, vector<int> amount) {
15        double bill = 0;
16        for(int i = 0; i < product.size(); i++){
17            bill += 1.0*amount[i]*mp[product[i]];
18        }
19        if(count%N == 0) bill = bill*(100-dis)/100.0;
20        count++;
21        return bill;
22    }
23};
24
25/**
26 * Your Cashier object will be instantiated and called as such:
27 * Cashier* obj = new Cashier(n, discount, products, prices);
28 * double param_1 = obj->getBill(product,amount);
29 */