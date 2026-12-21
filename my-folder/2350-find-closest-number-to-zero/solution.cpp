class Solution {
public:
    int findClosestNumber(vector<int>& nums) {
        int min = INT32_MAX, closest = nums[0];

        for (int n : nums) {
            if (abs(n) < min) {
                min = abs(n);
                closest = n;
            } else if (abs(n) == min)
                closest = max(n, closest);
        }

        return closest;
    }
};
