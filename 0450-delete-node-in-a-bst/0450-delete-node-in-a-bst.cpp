class Solution {
public:
    TreeNode* deleteNode(TreeNode* root, int key) {

        TreeNode* parent = nullptr;
        TreeNode* curr = root;

        while(curr){

            // If found
            if(curr->val == key){

                // No child
                if(!curr->left && !curr->right){

                    if(!parent){
                        root = nullptr;
                    }
                    else if(parent->left == curr){
                        parent->left = nullptr;
                    }
                    else{
                        parent->right = nullptr;
                    }
                }

                // Two children
                else if(curr->left && curr->right){

                    TreeNode* currleft = curr->left;
                    TreeNode* pre = currleft;

                    while(pre->right){
                        pre = pre->right;
                    }

                    pre->right = curr->right;

                    if(!parent){
                        root = currleft;
                    }
                    else if(parent->left == curr){
                        parent->left = currleft;
                    }
                    else{
                        parent->right = currleft;
                    }
                }

                // One child
                else{

                    if(curr->left){
                        TreeNode* currleft = curr->left;

                        if(!parent){
                            root = currleft;
                        }
                        else if(parent->left == curr){
                            parent->left = currleft;
                        }
                        else{
                            parent->right = currleft;
                        }
                    }
                    else if(curr->right){
                        TreeNode* currright = curr->right;

                        if(!parent){
                            root = currright;
                        }
                        else if(parent->left == curr){
                            parent->left = currright;
                        }
                        else{
                            parent->right = currright;
                        }
                    }
                }

                // IMPORTANT CORRECTION
                delete curr;
                return root;
            }

            else if(curr->val < key){
                parent = curr;
                curr = curr->right;
            }
            else{
                parent = curr;
                curr = curr->left;
            }
        }

        return root;
    }
};