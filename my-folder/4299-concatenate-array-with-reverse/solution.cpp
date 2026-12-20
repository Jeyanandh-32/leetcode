class Solution {
public:
    vector<int> concatWithReverse(vector<int>& nums) {
        vector<int> result;

        for (int n: nums) result.push_back(n);
        for (int n: views::reverse(nums)) result.push_back(n);

        return result;
    }
};
