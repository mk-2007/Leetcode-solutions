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
    int get_lheight(TreeNode* root){
        if(root == nullptr) return 0;
        return 1 + get_lheight(root->left); 
    }
    int get_rheight(TreeNode* root){
        if(root == nullptr) return 0;
        return 1 + get_rheight(root->right);
    }
public:
    int countNodes(TreeNode* root) {
        if(root == nullptr) return 0;
        int lh = get_lheight(root);
        int rh = get_rheight(root);
        if(lh == rh) return (1<<(lh))-1;
        return 1 + countNodes(root->right) + countNodes(root->left);
    }
};