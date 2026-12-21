class Solution {
public:
    string mergeAlternately(string word1, string word2) {
        int i = 0, j = 0;
        string result;

        while (i < word1.length() && j < word2.length()) {
            if ((i + j) % 2 == 0)
                result.push_back(word1[i++]);
            else
                result.push_back(word2[j++]);
        }

        while (i < word1.length()) result.push_back(word1[i++]);
        while (j < word2.length()) result.push_back(word2[j++]);

        return result;
    }
};
