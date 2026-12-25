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
    void bfs(TreeNode* root, vector<int>& ans){
        if(root == NULL) return;

        queue<TreeNode*> q;
        q.push(root);

        while(!q.empty()){
            int size = q.size();
            
            for(int i = 0; i < size; i++){
                TreeNode* front = q.front();
                q.pop();
                if(front->left != NULL) q.push(front->left);
                if(front->right != NULL) q.push(front->right);

                if(i == size - 1){
                    ans.push_back(front->val);
                }
            }
        }
    }
    vector<int> rightSideView(TreeNode* root) {
        if(root == NULL) return{};
        vector<int> ans;
        bfs(root, ans);
        return ans;
    }
};