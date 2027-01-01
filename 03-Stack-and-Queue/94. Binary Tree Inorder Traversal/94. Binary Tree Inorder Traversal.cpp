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
15
16        if(root == NULL) return {};
17        vector<int>inorder;
18        stack<TreeNode*>st;
19        TreeNode*cur = root;
20
21        while(true){
22            if(cur != nullptr){
23                st.push(cur);
24                cur = cur->left;
25            }
26            else{
27                if(st.empty()) break;
28                cur = st.top();
29                st.pop();
30                inorder.push_back(cur->val);
31                cur = cur->right;
32            }
33        }
34        return inorder;
35    }
36};