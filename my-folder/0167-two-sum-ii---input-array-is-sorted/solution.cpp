class Solution {
public:
    vector<int> twoSum(vector<int>& numbers, int target) {
        int i = 0, j = numbers.size() - 1, sum = 0;

        while (i < j) {
            sum = numbers.at(i) + numbers.at(j);

            if (sum > target)
                j--;
            else if (sum < target)
                i++;
            else
                return {i+1, j+1};
        }

        return {-1, -1};
    }
};
