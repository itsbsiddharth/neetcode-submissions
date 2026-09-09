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
   
    TreeNode* deleteNode(TreeNode* root, int key) {
        if(root==nullptr)return root;
        int val=root->val;
        if(key<val){
            //left
            root->left=deleteNode(root->left,key);
        }else if(key>val){
            //right
            root->right=deleteNode(root->right,key);
        }else{
            //null null null
            //child null child
            //null child child
            
            if(root->left  && root->right){
                //rchild rchild (change val to min) deletenode(rchild, min val)
                TreeNode* minnode=root->right;
                while(minnode->left){minnode=minnode->left;}
                root->val=minnode->val;
                root->right=deleteNode(root->right,minnode->val);
                return root;

            }else if(root->left){
                return root->left;
            }else{
                //if left not there then return right.
                return root->right;
                // if right also not there return right cause ,we have to  return nullptr anyway.
            }

        }
        return root;
    }

};