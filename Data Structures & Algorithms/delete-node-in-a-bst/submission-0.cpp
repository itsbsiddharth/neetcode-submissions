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
    TreeNode* searchanddelete(TreeNode* node, int key){
        if(!node) return node;
        int val=node->val;
        if(val==key){
            if(node->left==nullptr && node->right == nullptr){return nullptr;}
            else if (node->left!=nullptr && node->right!=nullptr){
                    //return the left most el in right subtree. 
                TreeNode*curr=node->right;
                while(curr->left){
                    curr=curr->left;
                }
                node->val=curr->val;
                node->right= searchanddelete(node->right,curr->val);
                return node;

            }else{
                if(node->left!=nullptr){
                    return node->left;
                }else{
                    return node->right;
                }
            }

        }else if(key<val){
            node->left=searchanddelete(node->left, key);
        }else{
            node->right=searchanddelete(node->right,key);
        }
        return node;
    }
    TreeNode* deleteNode(TreeNode* root, int key) {
        return searchanddelete(root, key);
    }
};