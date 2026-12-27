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
    void bfs(TreeNode* root, vector<vector<int>>& ans){
        if(root == NULL) return;
        queue<TreeNode*> q;

        q.push(root);
        bool dir = true;
        while(!q.empty()){
            int size = q.size();
            vector<int> level;

            for(int i = 0; i < size; i++){
                TreeNode* front = q.front();
                q.pop();
                level.push_back(front->val);

                if(front->left != NULL){
                    q.push(front->left);
                }
                if(front->right != NULL){
                    q.push(front->right);
                }
            }
            if(!dir) reverse(level.begin(), level.end());
            ans.push_back(level);
            dir = !dir;
        }

    }
    vector<vector<int>> zigzagLevelOrder(TreeNode* root) {
        if(root == NULL) return{};
        vector<vector<int>> ans;
        bfs(root, ans);
        return ans;
    }
};