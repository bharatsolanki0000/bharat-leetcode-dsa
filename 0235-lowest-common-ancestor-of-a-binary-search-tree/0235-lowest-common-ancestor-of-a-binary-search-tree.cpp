/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode(int x) : val(x), left(NULL), right(NULL) {}
 * };
 */

class Solution {

    TreeNode* solve(TreeNode* root, TreeNode*p, TreeNode* q){

        if(!root){
            return nullptr;
        }

        if(root==p || root==q){
            return root;
        }

        //p

        TreeNode* leftSide=nullptr, *rightSide=nullptr;
        if(p->val < root->val || q->val < root->val){
            leftSide=solve(root->left, p,q);
        }

        if(p->val > root->val || q->val > root->val){
            rightSide=solve(root->right, p,q);
        }


        if(rightSide && leftSide){
            return root;
        }

        if(!rightSide && leftSide){
            return leftSide;
        }

        if(!leftSide && rightSide){
            return rightSide;
        }

        return nullptr;

        


    }
public:
    TreeNode* lowestCommonAncestor(TreeNode* root, TreeNode* p, TreeNode* q) {
        return solve(root, p,q);
    }
};