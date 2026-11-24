class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int l = 0, longest = 0, w = 0;
        unordered_set<char> sett;

        for (int r = 0; r < s.size(); r++)
        {
            while (sett.count(s.at(r)))
            {
                sett.erase(s.at(l));
                l++;
            }

            sett.insert(s.at(r));
            w = (r - l) + 1;
            longest = w > longest? w : longest;
        }

        return longest;
    }
};
