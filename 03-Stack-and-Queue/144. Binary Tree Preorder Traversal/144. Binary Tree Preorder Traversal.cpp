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
14    vector<int> preorderTraversal(TreeNode* root) {
15        if(root == nullptr) return {};
16
17        stack<TreeNode*>st;
18        vector<int>preorder;
19        TreeNode* cur = root;
20
21        while(true){
22            if(cur != nullptr){
23                st.push(cur);
24                preorder.push_back(cur->val);
25                cur = cur->left;
26            }
27            else{
28                if(st.empty()) break;
29                cur = st.top();
30                st.pop();
31                cur = cur->right;
32            }
33        }
34        return preorder;
35    }
36};