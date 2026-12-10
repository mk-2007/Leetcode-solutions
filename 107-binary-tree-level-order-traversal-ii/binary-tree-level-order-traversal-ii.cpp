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
    vector<vector<int>> levelOrderBottom(TreeNode* root) {
        vector<vector<int>>result;
        if(root == nullptr) return result;
        queue<TreeNode*>qt;
        qt.push(root);
        while(!qt.empty()){
            int n = qt.size();
            vector<int>temp;
            for(int i = 0; i < n; i++){
                TreeNode* ft = qt.front();
                qt.pop();
                temp.push_back(ft->val);
                if(ft->right) qt.push(ft->right);
                if(ft->left) qt.push(ft->left);
            }
            reverse(temp.begin(), temp.end());
            result.push_back(temp);
        }
        reverse(result.begin(), result.end());
        return result;
    }
};