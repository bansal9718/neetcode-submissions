class Solution {
   public:
    void getPath(TreeNode* root, int target, string& path, string& result) {
        if (!root) return;

        if (!result.empty()) return;

        if (root->val == target) {
            result = path;
            return;
        }
        
        path.push_back('L');
        getPath(root->left, target, path, result);
        path.pop_back();

        path.push_back('R');
        getPath(root->right, target, path, result);
        path.pop_back();
    }

    int checkPaths(string& startPath, string& destPath) {
        // check for comon paths
        int n = startPath.length();
        int m = destPath.length();

        int i = 0;
        int split = 0;
        while (i < n && i < m && startPath[i] == destPath[i]) {
            i++;
        }
        return i;
    }

    string getDirections(TreeNode* root, int startValue, int destValue) {
        string ans = "";
        if (!root) return ans;

        string startPath = "";
        string destPath = "";
        string path="";

        getPath(root, startValue, path, startPath);
        getPath(root, destValue, path, destPath);
        int n = startPath.length();
        int m = destPath.length();
        int split = checkPaths(startPath, destPath);

        for (int i = split; i < n; i++) {
            ans += 'U';
        }
        for (int i = split; i < m; i++) {
            ans += destPath[i];
        }

        return ans;
    }
};
