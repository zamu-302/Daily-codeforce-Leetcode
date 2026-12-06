class Solution {
public:
    int count = 0;

    vector<int> dfs(TreeNode* node, int distance) {
        vector<int> res(distance + 1, 0);

        if (!node) return res;                       // no leaves here

        if (!node->left && !node->right) {           // leaf
            res[0] = 1;                              // itself, 0 edges away
            return res;
        }

        vector<int> L = dfs(node->left, distance);
        vector<int> R = dfs(node->right, distance);

        // count good pairs whose lowest common ancestor is `node`
        for (int i = 0; i <= distance; i++)
            for (int j = 0; j <= distance; j++)
                if (i + j + 2 <= distance)
                    count += L[i] * R[j];

        // shift everything one level up for the parent
        for (int i = 0; i < distance; i++)
            res[i + 1] = L[i] + R[i];

        return res;
    }

    int countPairs(TreeNode* root, int distance) {
        dfs(root, distance);
        return count;
    }
};