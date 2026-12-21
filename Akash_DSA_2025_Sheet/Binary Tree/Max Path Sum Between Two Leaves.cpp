
class Solution {
public:

    int solve(Node* root) {
        if (root == nullptr)
            return INT_MIN;

        // Leaf node
        if (root->left == nullptr && root->right == nullptr)
            return root->data;

        int left = solve(root->left);
        int right = solve(root->right);

        // If both children exist, update answer
        if (root->left != nullptr && root->right != nullptr) {
            ans = max(ans, left + right + root->data);
        }

        // Return maximum sum from root to a leaf
        if (root->left == nullptr)
            return right + root->data;

        if (root->right == nullptr)
            return left + root->data;

        return max(left, right) + root->data;
    }

    int ans;

    int maxPathSum(Node* root) {
        if (root == nullptr)
            return -1;

        ans = INT_MIN;
        solve(root);

        // Fewer than two leaves
        if (ans == INT_MIN)
            return -1;

        return ans;
    }
};