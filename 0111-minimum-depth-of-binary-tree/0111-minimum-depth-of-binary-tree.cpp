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
    int minDepth(TreeNode* root) {
     if(root == NULL){
        return 0 ;
     }   
     int leftSubTree = minDepth(root->left) ;
     int rightSubTree = minDepth(root->right) ;

     if( leftSubTree== 0 ) return 1+ rightSubTree ;
     if(rightSubTree== 0 ) return 1+ leftSubTree ;
     
     return min(leftSubTree , rightSubTree)+1 ;
    }
};