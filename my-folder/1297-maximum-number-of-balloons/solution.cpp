class Solution {
public:
    int maxNumberOfBalloons(string text) {
        if (text.length() < 7)
            return 0;

        string target = "balloon";
        int i = 0;
        unordered_map<char, int> mapp;

        for (char c: text) {
            if (mapp.count(c))
                mapp.at(c)++;
            else
                mapp.insert({c, 1});
        }

        for (char c: target) {
            if (!mapp.count(c))
                return false;
        }

        return min({mapp['b'], mapp['a'], mapp['l'] / 2, mapp['o'] / 2, mapp['n']});
    }
};
