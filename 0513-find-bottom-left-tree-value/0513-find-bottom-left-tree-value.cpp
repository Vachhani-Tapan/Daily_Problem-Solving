/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */
class Solution {
public:

    int maxDepth = -1;
    int bottomLeft;

    void inorder(TreeNode* root , int currDepth){
        if(root == NULL){
            return;
        }
        if(currDepth > maxDepth){
            bottomLeft = root->val;
            maxDepth = currDepth;
        }
        inorder(root->left , currDepth + 1);
        inorder(root->right , currDepth + 1);
    }

    int findBottomLeftValue(TreeNode* root) {
        int currDepth = 0;
        inorder(root , currDepth);
        return bottomLeft;
    }
};