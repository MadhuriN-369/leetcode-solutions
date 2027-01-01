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
14    int depth(TreeNode* root){
15        if(root == nullptr) return 0;
16        return 1+max(depth(root->left), depth(root->right));
17    }
18    bool isBalanced(TreeNode* root) {
19        if(root == nullptr) return true;
20        bool ans = true;
21        queue<TreeNode*>q;
22        q.push(root);
23        while(!q.empty()){
24            TreeNode*temp = q.front();
25            q.pop();
26            ans = ans && abs(depth(temp->left) - depth(temp->right)) <= 1;
27            if(temp->left) q.push(temp->left);
28            if(temp->right) q.push(temp->right);
29        }
30        return ans;
31    }
32};