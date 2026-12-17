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
    int minDepth(TreeNode* root) {
        if(!root)return 0; 
        queue<TreeNode*>q;
        q.push(root);
        int mnDepth = 1;
        while(!q.empty()){
            int size = q.size(); 
            vector<int>level;
            while(size--){
                auto CurrentNode = q.front();
                q.pop();
                if(!CurrentNode->left and !CurrentNode->right)return mnDepth;
                level.push_back(CurrentNode->val);
                if(CurrentNode->left)q.push(CurrentNode->left);
                if(CurrentNode->right)q.push(CurrentNode->right);
            }
            mnDepth++;
        }
        return mnDepth;
    }
};
