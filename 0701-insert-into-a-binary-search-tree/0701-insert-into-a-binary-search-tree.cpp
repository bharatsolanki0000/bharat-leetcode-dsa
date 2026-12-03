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
    TreeNode* insertIntoBST(TreeNode* root, int val) {
        
        TreeNode* newNode=new TreeNode(val);

        if(!root){
            return newNode;
        }

        TreeNode*curr=root;
        TreeNode* parent=nullptr;

        while(curr){

            if(curr->val < val){
                parent=curr;
                curr=curr->right;

                if(curr==nullptr){
                    parent->right=newNode;
                    return root;
                }
            }
            else{
                parent=curr;
                curr=curr->left;

                if(curr==nullptr){
                    parent->left=newNode;
                    return root;
                }
            }
        }

        return root;
    }
};