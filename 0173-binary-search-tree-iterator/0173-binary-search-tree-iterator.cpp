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
class BSTIterator {

    void inorder(TreeNode* root, vector<int>&nums){


        if(!root){
            return ;
        }

        inorder(root->left, nums);
        nums.push_back(root->val);
        inorder(root->right,nums);


    }
public:
    vector<int>nums;
    int index;
    int size;

    BSTIterator(TreeNode* root) {
        
        
        inorder(root,nums);
        index=0;
        size=nums.size();
    }
    
    int next() {
        
        return nums[index++];
    }
    
    bool hasNext() {
        
        return (index<size);
    }
};

/**
 * Your BSTIterator object will be instantiated and called as such:
 * BSTIterator* obj = new BSTIterator(root);
 * int param_1 = obj->next();
 * bool param_2 = obj->hasNext();
 */