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
14    bool check(TreeNode* p, TreeNode* q) {
15        if(p == nullptr && q == nullptr) return true;
16        if(p == nullptr || q == nullptr) return false;
17
18        return p->val == q->val && check(p->left, q->left) && check(p->right, q->right);
19    }
20    bool isSameTree(TreeNode* p, TreeNode* q) {
21        if(p == nullptr && q == nullptr) return true;
22        if(p == nullptr || q == nullptr) return false;
23
24        return p->val == q->val && check(p, q);
25    }
26};