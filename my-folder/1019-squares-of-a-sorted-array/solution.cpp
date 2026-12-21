class Solution {
public:
    vector<int> sortedSquares(vector<int>& nums) {
        vector<int> result;
        int i = 0, j = nums.size() - 1;

        while (i <= j) {
            if (abs(nums.at(i)) > abs(nums.at(j)))
                result.push_back(pow(nums.at(i++), 2));
            else
                result.push_back(pow(nums.at(j--), 2));
        }

        i = 0, j = result.size() - 1;

        while (i < j)
            swap(result[i++], result[j--]);

        return result;
    }
};
