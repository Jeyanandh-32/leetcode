class Solution {
public:
    vector<int> recoverOrder(vector<int>& order, vector<int>& friends) {
        unordered_set<int> sett;
        vector<int> result;

        for (int n: friends) sett.insert(n);

        for (int n: order)
            if (sett.count(n))
                result.push_back(n);

        return result;
    }
};
