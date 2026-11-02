class Solution {
public:
    int searchInsert(vector<int>& nums, int target) {
        int i = 0;
        while (i < nums.size()) {
            if (nums.at(i) == target)
                break;
            else if(nums.at(i) < target) i++;
            else break;
        }

        return i;
    }
};
