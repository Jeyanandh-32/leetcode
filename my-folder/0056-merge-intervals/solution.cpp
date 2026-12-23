class Solution {
public:
    vector<vector<int>> merge(vector<vector<int>>& intervals) {
        vector<vector<int>> result;
        int i = 0, j = -1;

        sort(intervals.begin(), intervals.end(),
             [](const vector<int> a, const vector<int> b) {
                 return a[0] < b[0];
             });

        while (i < intervals.size()) {
            if (!result.empty() && result[j][1] >= intervals[i][0]) {
                result[j][1] = max(intervals[i][1], result[j][1]);
                i++;
            } else {
                result.push_back(intervals[i]);
                i++;
                j++;
            }
        }

        return result;
    }
};
