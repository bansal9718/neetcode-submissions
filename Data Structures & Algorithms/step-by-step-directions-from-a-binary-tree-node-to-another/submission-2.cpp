class Solution {
public:
    string getDirections(TreeNode* root, int startValue, int destValue) {
        string startPath, destPath;
        findPath(root, startValue, startPath);
        findPath(root, destValue, destPath);

        // Find length of common prefix (path to LCA)
        int i = 0;
        int n = startPath.size(), m = destPath.size();
        while (i < n && i < m && startPath[i] == destPath[i]) {
            ++i;
        }
        return string(n - i, 'U') + destPath.substr(i);
    }

private:
    // Returns true if target was found; builds the path in `path`
    bool findPath(TreeNode* node, int target, string& path) {
        if (!node) return false;
        if (node->val == target) return true;

        path.push_back('L');
        if (findPath(node->left, target, path)) return true;
        path.pop_back();

        path.push_back('R');
        if (findPath(node->right, target, path)) return true;
        path.pop_back();

        return false;
    }
};