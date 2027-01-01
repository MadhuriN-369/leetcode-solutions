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
14    int maxi = 0;
15    int depth(TreeNode*root){
16        if(root == nullptr) return 0;
17        return 1+max(depth(root->left), depth(root->right));
18    }
19    void check(TreeNode* root){
20        if(root == nullptr) return;
21        int left = depth(root->left);
22        int right = depth(root->right);
23        if(root->left) check(root->left);
24        if(root->right) check(root->right);
25        maxi = max(maxi, left+right);
26    }
27    int diameterOfBinaryTree(TreeNode* root) {
28        check(root);
29        return maxi;
30    }
31};