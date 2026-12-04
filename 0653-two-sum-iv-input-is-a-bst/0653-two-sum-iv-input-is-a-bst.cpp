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

    bool solve(TreeNode* root, int k, unordered_map<int,int>& mp){

        if(!root){
            return false;
        }

        int newData=k-root->val;

        if(mp.count(newData)){
            return true;
        }

        mp[root->val]=1;

        bool leftSide=solve(root->left, k ,mp);
        bool rightSide=solve(root->right, k,mp);

        if(leftSide || rightSide){
            return true;
        }

        return false;


    }
public:
    bool findTarget(TreeNode* root, int k) {

        unordered_map<int,int> mp;
        return solve(root, k, mp);
    }
};