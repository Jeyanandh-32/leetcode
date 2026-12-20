class Solution {
public:
    int digitFrequencyScore(int n) {
        string str = to_string(n);
        unordered_map<int, int> mapp;
        int digit;
        int result = 0;

        for (char c: str)
        {
            digit = c - '0';

            if (mapp.count(digit))
                mapp.at(digit)++;
            else
                mapp.insert({digit, 1});
        }

        for (auto e: mapp)
            result += e.first * e.second;

        return result;
    }
};
