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
14    int check(TreeNode*root, int&maxi){
15        if(root == nullptr) return 0;
16        int left = max(0, check(root->left, maxi));
17        int right = max(0, check(root->right, maxi));
18        maxi = max(maxi, root->val + left + right);
19        return root->val + max(left, right);
20    }
21    int maxPathSum(TreeNode* root) {
22        int maxi = INT_MIN;
23        check(root, maxi);
24        return maxi;
25    }
26};