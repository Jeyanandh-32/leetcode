class Solution {
public:
    vector<int> findWordsContaining(vector<string>& words, char x) {
        vector<int> result;
        int lastIndex;

        for (int i = 0; i < words.size(); i++)
            for (char c : words[i])
                if (c == x && i != lastIndex) {
                    result.push_back(i);
                    lastIndex = i;
                }

        return result;
    }
};
