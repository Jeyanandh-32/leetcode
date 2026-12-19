class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        unordered_set<int> sett;

        for (vector<int> v : edges)
            for (int n : v) {
                if (sett.count(n))
                    return n;
                else
                    sett.insert(n);
            }

        return -1;
    }
};
