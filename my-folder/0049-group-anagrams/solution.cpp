class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        int h[26] = {0};
        string hash = "#";
        unordered_map<string, vector<string>> mapp;
        vector<vector<string>> result;

        for (string s : strs) {
            for (char c : s)
                h[c - 'a']++;

            for (int i = 0; i < 26; i++) {
                hash.push_back(h[i] + '0');
                h[i] = 0;
            }

            if (mapp.count(hash))
                mapp.at(hash).push_back(s);
            else
                mapp[hash].push_back(s);

            hash = "#";
        }

        for (auto e : mapp)
            result.push_back(e.second);

        return result;
    }
};
