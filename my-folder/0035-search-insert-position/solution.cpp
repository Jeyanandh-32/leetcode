class Solution {
public:
    int searchInsert(vector<int>& nums, int target) {
        int left = 0, right = nums.size() - 1, middle = 0;

        while (left <= right) {
            middle = left + (right - left) / 2;

            if (nums.at(middle) == target)
                return middle;
            else if (nums.at(middle) < target)
                left = middle + 1;
            else
                right = middle - 1;
        }

        return left;
    }
};
