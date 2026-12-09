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

    void inorder(TreeNode* root, vector<int> &nums){

        if(!root){
            return ;
        }

        inorder(root->left, nums);
        nums.push_back(root->val);

        inorder(root->right, nums);
    }

    void setInorder(TreeNode* root, vector<int>& nums, int &index){

        if(!root){
            return ;
        }

        setInorder(root->left, nums, index);
        root->val=nums[index++];

        setInorder(root->right, nums, index);
    }

    
    void solve1(TreeNode* root) {
        

        vector<int>nums;
        inorder(root,nums);

        sort(nums.begin(), nums.end());

        int index=0;
        setInorder(root,nums,index);

    }

    void inorder2(TreeNode* root, TreeNode* &pre, TreeNode* &first, TreeNode* &second){

        if(!root){
            return ;
        }

        inorder2(root->left, pre, first, second);

        if(pre && pre->val > root->val){

            if(!first){
                first=pre;
            }
            second=root;
        }

        pre=root;
        inorder2(root->right, pre, first, second);

        
    }
    void solve2(TreeNode*root){

        TreeNode* pre=nullptr, *first=nullptr, *second=nullptr;

        inorder2(root,pre,first, second);

        
        swap(first->val,second->val);
    }
public:
void recoverTree(TreeNode* root) {

    //brute
    //solve1(root);

    //optimal
    solve2(root);

    }
};