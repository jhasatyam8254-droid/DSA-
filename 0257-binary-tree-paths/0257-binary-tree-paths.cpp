
class Solution {
public:
    void solve(TreeNode* root, string &path, vector<string>& ans) {

        if(root == NULL) {
            return;
        }

        int len = path.size();

        if(path != "") {
            path += "->";
        }

        path += to_string(root->val);

        if(root->left == NULL && root->right == NULL) {
            ans.push_back(path);
        }
        else {
            solve(root->left, path, ans);
            solve(root->right, path, ans);
        }

        path.resize(len);
    }

    vector<string> binaryTreePaths(TreeNode* root) {
        vector<string> ans;
        string path = "";

        solve(root, path, ans);

        return ans;
    }
};
