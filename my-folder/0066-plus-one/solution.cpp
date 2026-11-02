class Solution {
public:
    vector<int> plusOne(vector<int>& digits) {
        int lastIndex = digits.size() - 1;

        for (int i = lastIndex; i >= 0; i--) {
            if (i == lastIndex)
                digits[i]++;

            if (digits[i] == 10) {
                digits[i] = 0;
                if (i != 0) {
                    digits[i - 1]++;
                } else {
                    digits[i]++;
                    digits.push_back(0);
                }
            }
        }
        
        return digits;
    }
};
