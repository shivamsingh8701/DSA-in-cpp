
class Solution {
public:

    void allpath(TreeNode* root, string path, vector<string>& ans) {

        // Base Case: If current node is a leaf node
        if (root->left == NULL && root->right == NULL) {
            ans.push_back(path);
            return;
        }

        if (root->left) {

            // WRONG:
            // allpath(root->left, path + "->" +
            // to_string(root->left->val, ans);

            // CORRECT:
            allpath(root->left,
                    path + "->" + to_string(root->left->val),
                    ans);
        }

        if (root->right) {

            // WRONG:
            // allpath(root->right, path + "->" +
            // to_string(root->right->val, ans);

            // CORRECT:
            allpath(root->right,
                    path + "->" + to_string(root->right->val),
                    ans);
        }
    }

    vector<string> binaryTreePaths(TreeNode* root) {

        vector<string> ans;

        // WRONG:
        // string path = root->val;

        // CORRECT:
        // if (root == NULL) return ans;

        string path = to_string(root->val);

        allpath(root, path, ans);

        return ans;
    }
};
