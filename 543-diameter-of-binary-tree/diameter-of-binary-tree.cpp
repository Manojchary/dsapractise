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
    
    int depth(TreeNode*node , int &maxi){
        if(node==nullptr) return 0;
        int left = depth(node->left , maxi);
        int right = depth(node->right , maxi);

        maxi = max(maxi , left+right);
        return 1+max(left , right);
    }
    int diameterOfBinaryTree(TreeNode* root) {
        int maxi = INT_MIN;
        depth(root , maxi);
        return maxi;
    }
};