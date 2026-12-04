class Solution {
public:
    vector<vector<int>> levelOrder(TreeNode* root) {
        vector<vector<int>> ans; // 2D vector for level-by-level result
        if (root == nullptr) return ans;

        queue<TreeNode*> q;
        q.push(root);

        while (!q.empty()) {
            int size = q.size(); // Current level par total nodes count
            vector<int> curans;

            for (int i = 0; i < size; i++) {
                TreeNode* curr = q.front(); // Correct pointer type
                q.pop();

                curans.push_back(curr->val); // Push node value, not pointer

                if (curr->left != nullptr) {
                    q.push(curr->left);
                }
                if (curr->right != nullptr) {
                    q.push(curr->right);
                }
            }

            ans.push_back(curans); // Store current level in main ans
        }

        return ans;
    }
};