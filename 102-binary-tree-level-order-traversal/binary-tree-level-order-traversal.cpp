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
    vector<vector<int>> levelOrder(TreeNode* root) {
        vector<vector<int>>result;
        if(root == nullptr) return result;
        queue<TreeNode*>qt;
        qt.push(root);
        while(!qt.empty()){
            int n = qt.size();
            vector<int>levels;
            for(int i = 0 ; i < n ; i++){
                TreeNode* ft = qt.front();
                levels.push_back(ft->val);
                qt.pop();
                if(ft->left) qt.push(ft->left);
                 if(ft->right) qt.push(ft->right);
            }
            result.push_back(levels);
        }
        return result;
    }
};