class Solution {
public:
    vector<int> findDegrees(vector<vector<int>>& matrix) {
        vector<int> result;
        int sum = 0;

        for (auto v: matrix) {
            for (int n: v) sum += n;

            result.push_back(sum);
            sum = 0;
        }

        return result;
    }
};
