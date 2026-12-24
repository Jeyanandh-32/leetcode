class Solution {
public:
    int longestOnes(vector<int>& nums, int k) {
        int left = 0, right = 0, maxW = 0, zeros = 0;

        while (right < nums.size()) {
            if (nums.at(right) == 0)
                zeros++;

            while (zeros > k) {
                if (nums.at(left) == 0)
                    zeros--;

                left++;
            }

            maxW = max(maxW, right - left + 1);
            right++;
        }

        return maxW;
    }
};
