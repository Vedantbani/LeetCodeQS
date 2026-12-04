class Solution {
public:
    int firstMatchingIndex(string s) {
        int i = 0;
        int n = s.size();
        if (s.size() == 1)
            return 0;
        while (i < n && n - i - 1 > 0) {
            if (s[i] == s[n - i - 1])
                return i;
            i++;
        }
        return -1;
    }
};