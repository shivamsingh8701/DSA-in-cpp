class Solution {
public:
    int widthOfBinaryTree(TreeNode* root) {

        // 🟨 CHANGED: Handle an empty tree.
        // ❌ WRONG: No NULL check before q.push({root, 0});
        if (root == NULL) return 0;

        queue<pair<TreeNode*, unsigned long long>> q;

        int Maxwid = 0;

        q.push({root, 0});

        while (!q.empty()) {

            int currlevsize = q.size();

            // 🟨 CHANGED: Normalize indexes to avoid integer overflow.
            unsigned long long stIdx = q.front().second;
            unsigned long long endIdx = 0;

            for (int i = 0; i < currlevsize; i++) {

                auto curr = q.front();
                q.pop();

                // 🟨 CHANGED: Store the last index of this level.
                endIdx = curr.second - stIdx;

                // ❌ WRONG: curr.second * 2 + 1
                // 🟨 CHANGED:
                unsigned long long idx = curr.second - stIdx;

                if (curr.first->left) {
                    q.push({
                        curr.first->left,
                        2 * idx + 1
                    });
                }

                if (curr.first->right) {
                    q.push({
                        curr.first->right,
                        2 * idx + 2
                    });
                }
            }

            // ❌ WRONG: max(maxwid, endIdx - stIdx + 1)
            // 🟨 CHANGED: Use the normalized last index.
            Maxwid = max(Maxwid, (int)(endIdx + 1));
        }

        return Maxwid;
    }
};