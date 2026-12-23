class Solution {
public:
    bool canConstruct(string ransomNote, string magazine) {
        unordered_map<char, int> mapp;

        if (ransomNote.length() > magazine.length())
            return false;

        for (char c: ransomNote) {
            if (mapp.count(c))
                mapp.at(c)++;
            else
                mapp.insert({c, 1});
        }

        for (char c: magazine) {
            if (mapp.count(c))
                mapp.at(c)--;
            
        }

        for (auto e: mapp)
            if (e.second > 0)
                return false;

        return true;
    }
};
