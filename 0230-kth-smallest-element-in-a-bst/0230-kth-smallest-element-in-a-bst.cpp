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

    void inorder(TreeNode* root, int &k , int &count){

        if(!root){
            return ;
        }

        inorder(root->left, k, count);
        k--;
        
        if(count!=-1){
            return ;
        }

        if(k==0){
            count=root->val;
            return ;
        }
        inorder(root->right, k, count);
    }
public:
    int kthSmallest(TreeNode* root, int k) {
        int count=-1;
        inorder(root,k,count);
        return count;
    }
};