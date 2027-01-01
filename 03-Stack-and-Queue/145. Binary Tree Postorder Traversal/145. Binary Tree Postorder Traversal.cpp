1/**
2 * Definition for a binary tree node.
3 * struct TreeNode {
4 *     int val;
5 *     TreeNode *left;
6 *     TreeNode *right;
7 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
8 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
9 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
10 * };
11 */
12class Solution {
13public:
14    vector<int> postorderTraversal(TreeNode* root) {
15        if(root == nullptr) return {};
16        stack<TreeNode*>st1;
17        stack<int>st2;
18        vector<int>post;
19        
20        st1.push(root);
21        while(!st1.empty()){
22            TreeNode*cur = st1.top();
23            st1.pop();
24            st2.push(cur->val);
25            if(cur->left) st1.push(cur->left);
26            if(cur->right) st1.push(cur->right);
27        }
28        while(!st2.empty()){
29            post.push_back(st2.top());
30            st2.pop();
31        }
32        return post;
33    }
34};