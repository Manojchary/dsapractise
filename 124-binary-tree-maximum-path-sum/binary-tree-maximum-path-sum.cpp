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
    int depth(TreeNode*root , int &maxi ){
        if(root==nullptr) return 0;

        int left = max(0 , depth(root->right , maxi));
        int right = max(0 , depth(root->left , maxi));

        maxi = max(maxi , left+right+root->val);
        return root->val+max(left, right);

    }
    int maxPathSum(TreeNode* root) {
        if(root==nullptr) return 0;
        int maxi = root->val;
        depth(root , maxi);

        return maxi;
        
        
    }
};