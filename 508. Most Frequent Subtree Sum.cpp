class Solution {
public:
    unordered_map<int, int> mp;
    int dfs(TreeNode* root) {
        if (!root) return 0;
        int left = dfs(root->left);
        int right = dfs(root->right);
        int sum = root->val + left + right;
        mp[sum]++;
        return sum;
    }

    vector<int> findFrequentTreeSum(TreeNode* root) {
        dfs(root);
        vector<int> ans;
        int mx = 0;
        for (auto [sum, freq] : mp) {
            mx = max(mx, freq);
        }
        for (auto [sum, freq] : mp) {
            if (freq == mx) {
                ans.push_back(sum);
            }
        }
        return ans;
    }
};
