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
    int KthLevel(TreeNode* root, int K) {
        if(root == NULL) {
            return 0;
        }
        if(K == 1) {
            return root->val;
        }
        return KthLevel(root->left, K-1) +
               KthLevel(root->right, K-1);
    }

    int height(TreeNode* root) {
        if(root == NULL) {
            return 0;
        }
        return max(height(root->left), height(root->right)) + 1;
    }

    int maxLevelSum(TreeNode* root) {
        int h = height(root);
        int maxSum = INT_MIN;
        int ans = 1;

        for(int i = 1; i <= h; i++) {
            int sum = KthLevel(root, i);

            if(sum > maxSum) {
                maxSum = sum;
                ans = i;
            }
        }
        return ans;
    }
};