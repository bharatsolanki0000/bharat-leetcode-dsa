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

    void insert(int data, TreeNode* &root){

        TreeNode* newNode=new TreeNode(data);

        if(!root){
            root=newNode;
            return ;
        }

        TreeNode* parent=nullptr;
        TreeNode*curr=root;

        while(curr){

            if(curr->val< data){
                parent=curr;
                curr=curr->right;

                if(!curr){
                    parent->right=newNode;
                    return; 
                }
            }
            else{

                parent=curr;
                curr=curr->left;

                if(!curr){
                    parent->left=newNode;
                    return; 
                }

            }
        }
    }
public:
    TreeNode* bstFromPreorder(vector<int>& preorder) {
        
        TreeNode*root=nullptr;

        for(int i=0;i<preorder.size();i++){

            insert(preorder[i], root);
        }

        return root;
    }
};