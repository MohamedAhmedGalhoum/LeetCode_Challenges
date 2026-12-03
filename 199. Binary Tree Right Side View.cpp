class Solution {
public:
    vector<int> rightSideView(TreeNode* root) {
        vector<int>answers;
        if(!root)return answers;
        queue<TreeNode*>q; 
        q.push(root);
        while(!q.empty()){
            int size = q.size();
            vector<int>levels;
            while(size--){
                auto current = q.front();
                q.pop();
                levels.push_back(current->val);
                if(current->left)q.push(current->left);
                if(current->right)q.push(current->right);
            }
            int ValueYouwantit = levels.back();
            answers.push_back(ValueYouwantit);
        }
        return answers;
    }
};
