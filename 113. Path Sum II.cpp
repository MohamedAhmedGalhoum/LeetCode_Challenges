// /**
//  * Definition for a binary tree node.
//  * struct TreeNode {
//  *     int val;
//  *     TreeNode *left;
//  *     TreeNode *right;
//  *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
//  *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
//  *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
//  * };
//  */
// class Solution {
// public:
//     int sum = 0;
//     vector<vector<int>> pathSum(TreeNode* root, int targetSum) {
//         if(!root)return {};
//         queue<pair<TreeNode*, vector<int>>>q;
//         q.push({root, root->val});
//         vector<vector<int>>answer;
//         while(!q.empty()){
//             auto [node, sum] = q.front();
//             q.pop();
//             vector<int>level;
//             if(!node->left and !node->right){
//                 if(sum == targetSum){
//                     level.push_back(sum);
//                 }
//             }
//             if(node->left){
//                 q.push({node->left, sum + node->left->val});
//             }
//             if(node->right){
//                 q.push({node->right, sum + node->right->val});
//             }
//             answer.push_back(level);
//         }
//         return answer;
//     }
// };
class Solution {
public:
    vector<vector<int>> pathSum(TreeNode* root, int targetSum) {
        if (!root) return {};

        queue<pair<TreeNode*, vector<int>>> q;
        q.push({root, {root->val}});

        vector<vector<int>> answer;

        while (!q.empty()) {
            auto [node, path] = q.front();
            q.pop();

            int sum = 0;
            for (int x : path) sum += x;

            if (!node->left && !node->right) {
                if (sum == targetSum) {
                    answer.push_back(path);
                }
            }

            if (node->left) {
                vector<int> leftPath = path;
                leftPath.push_back(node->left->val);
                q.push({node->left, leftPath});
            }
            if (node->right) {
                vector<int> rightPath = path;
                rightPath.push_back(node->right->val);
                q.push({node->right, rightPath});
            }
        }
        return answer;
    }
};
