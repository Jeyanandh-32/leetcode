class Solution {
public:
    int search(vector<int>& nums, int target) {
        int left = 0, right = nums.size() - 1, middle = 0;

        while (left <= right) {
            middle = left + (right - left) / 2;
            if (nums.at(middle) == target)
                return middle;
            else if (nums.at(middle) > target)
                right = middle - 1;
            else
                left = middle + 1;
        }

        return -1;
    }
};
