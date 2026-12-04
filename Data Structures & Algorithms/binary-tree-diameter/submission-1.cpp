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
    int hieght(TreeNode* root){
        if(root == NULL){
            return 0;
        }

        int lh = hieght(root -> left);
        int rh = hieght(root -> right);

        return max(rh, lh) + 1;
    }
    int diameterOfBinaryTree(TreeNode* root) {
        if(root == NULL){
            return 0;
        }

        int lh = diameterOfBinaryTree(root-> left);
        int rh = diameterOfBinaryTree(root-> right);

        int curr = hieght(root -> left) + hieght(root -> right);

        return max(curr, max(lh, rh));
    }
};
