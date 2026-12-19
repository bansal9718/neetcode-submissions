class Solution {
   public:
    vector<string> uncommonFromSentences(string s1, string s2) {
        unordered_map<string, int> mp1;
        unordered_map<string, int> mp2;
        string curr = "";
        for (char c : s1) {
            if (c == ' ') {
                mp1[curr]++;
                curr = "";
            } else
                curr += c;
        }
        if (!curr.empty()) mp1[curr]++;
        curr = "";
        for (char c : s2) {
            if (c == ' ') {
                mp2[curr]++;
                curr = "";
            } else
                curr += c;
        }
        
        if (!curr.empty()) mp2[curr]++;
        curr = "";
        vector<string> ans;
        for (auto it : mp1) {
            if (it.second == 1) {
                if (!mp2.count(it.first)) {
                    ans.push_back(it.first);
                }
            }
        }

        for (auto it : mp2) {
            if (it.second == 1) {
                if (!mp1.count(it.first)) {
                    ans.push_back(it.first);
                }
            }
        }
        return ans;
    }
};
