class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {
        int minLength = INT32_MAX, i = 0;

        for (string s : strs)
            if (s.length() < minLength)
                minLength = s.length();

        while (i < minLength) {
            for (string s : strs) {
                if (s[i] != strs[0][i])
                    return s.substr(0, i);
            }
            i++;
        }

        return strs[0].substr(0, i);
    }
};
