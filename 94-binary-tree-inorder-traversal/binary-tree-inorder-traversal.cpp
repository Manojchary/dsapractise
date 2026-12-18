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
    TreeNode* find(TreeNode*curr){
        TreeNode*temp = curr->left;
        while(temp->right!=nullptr && temp->right!=curr){
            temp = temp->right;
        }
        return temp;
        
    }
    vector<int> inorderTraversal(TreeNode* root) {
        //solving with the morri's method , here we have O(1) SC;
        // the concept is simple , when needed to comback to a node after exprolring the left subtree , why not create a temporary link to that node;
        TreeNode*curr = root;
        vector<int>res;
        while(curr!=nullptr){
            if(curr->left==nullptr){
                res.push_back(curr->val);
                curr = curr->right;
            }else{
                TreeNode*preceder = find(curr);
                if(preceder->right==nullptr){
                    preceder->right = curr;
                    curr = curr->left;
                }else{
                    preceder->right = nullptr;
                    res.push_back(curr->val);
                    curr = curr->right;
                }
            }
        }

        return res;
        
    }
};