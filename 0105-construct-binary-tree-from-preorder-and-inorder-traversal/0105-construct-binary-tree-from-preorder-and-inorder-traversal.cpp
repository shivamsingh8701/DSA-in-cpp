class Solution {
public:
    int search(vector<int>& inorder, int left, int right, int val) {

        for (int i = left; i <= right; i++) {

            // ❌ WRONG: if (inorder[i] == val) return -1;
            // 🟨 CHANGED: Return the index where the value is found.
            if (inorder[i] == val) return i;
        }

        // ❌ WRONG: No return statement if the value is not found.
        return -1;
    }

    TreeNode* helper(vector<int>& preorder, vector<int>& inorder,
                     int& preidx, int left, int right) {

        // ❌ WRONG: if (left > right) return 0;
        // 🟨 CHANGED:
        if (left > right) return NULL;

        // ❌ WRONG: TreeNode* root = new TreeNode(inorder[preidx]);
        // 🟨 CHANGED:
        TreeNode* root = new TreeNode(preorder[preidx]);

        int rootVal = preorder[preidx];
        preidx++;

        int inIdx = search(inorder, left, right, rootVal);

        root->left = helper(preorder, inorder, preidx, left, inIdx - 1);
        root->right = helper(preorder, inorder, preidx, inIdx + 1, right);

        return root;
    }

    TreeNode* buildTree(vector<int>& preorder, vector<int>& inorder) {
        int preidx = 0;

        // ❌ WRONG: helper(preorder, inorder, preidx, 0, inorder.size()-1);
        // 🟨 CHANGED: Return the constructed tree.
        return helper(preorder, inorder, preidx, 0, inorder.size() - 1);
    }
};