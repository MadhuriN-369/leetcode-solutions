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
14    vector<int>in;
15    void inorder(TreeNode* node){
16        if(node == nullptr) return;
17        inorder(node->left);
18        in.push_back(node->val);
19        inorder(node->right);
20    }
21    vector<int> inorderTraversal(TreeNode* root) {
22        inorder(root);
23        return in;
24    }
25};