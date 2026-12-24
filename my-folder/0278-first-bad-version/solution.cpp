// The API isBadVersion is defined for you.
// bool isBadVersion(int version);

class Solution {
public:
    int firstBadVersion(int n) {
        int left = 1, right = n, middle = 0;

        while (left < right) {
            middle = left + (right - left) / 2;

            if (isBadVersion(middle))
                right = middle;
            else
                left = middle + 1;
        }

        return left;
    }
};
