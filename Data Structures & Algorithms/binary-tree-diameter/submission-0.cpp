/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left),
 * right(right) {}
 * };
 */
class Solution {
public:

int ans = 0 ;
    int diameterOfBinaryTree(TreeNode* root) {

        if(!root) return 0 ;

         return max(ans , dia(root ->left) + dia(root->right));
    }


    int dia(TreeNode* root)
    {
        if (!root)
            return 0;

        int lh = dia(root->left);
        int rh = dia(root->right);

        ans = max(ans , rh + lh);

        return 1 + max(lh, rh);
    }
};