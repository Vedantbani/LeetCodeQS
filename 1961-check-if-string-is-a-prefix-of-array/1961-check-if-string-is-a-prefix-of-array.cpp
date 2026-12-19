class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int n = s.size();
        int i = 0;
        for (auto word : words) {
            for (auto j : word) {
                if (i >= n || j != s[i]) {
                    return false;
                }
                i++;
            }
            if (i == n)
                return true;
        }
        return false;
    }
};