class Solution {
public:
    int numJewelsInStones(string jewels, string stones) {
        unordered_map<char, int> mapp;
        int result = 0;

        for (char c : jewels)
            mapp.insert({c, 0});

        for (char c : stones)
            if (mapp.count(c))
                mapp[c]++;

        for (auto e : mapp)
            result += e.second;

        return result;
    }
};
