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
14    vector<int> inorderTraversal(TreeNode* root) {
15        if(root == NULL) return {};
16        stack<TreeNode*>st;
17        vector<int>inorder;
18        TreeNode* cur = root;
19        while(true){
20            if(cur != nullptr){
21                st.push(cur);
22                cur = cur->left;
23            }
24            else{
25                if(st.empty()) break;
26                cur = st.top();
27                st.pop();
28                inorder.push_back(cur->val);
29                cur = cur->right;
30            }
31        }
32        return inorder;
33    }
34};