class Solution {
public:
    bool isAnagram(string s, string t) {
        int size[26] = {0};

        for (char c: s)
            size[c - 97]++;

        for (char c: t)
            size[c - 97]--;

        for (int i = 0; i < 26; i++)
            if (size[i] != 0) return false;

        return true;
    }
};
