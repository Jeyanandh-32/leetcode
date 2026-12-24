class Solution {
public:
    bool isPerfectSquare(int num) {
        int left = 1, right = num; 
        double square, middle;

        while (left <= right) {
            middle = left + (right - left) / 2;
            square = middle * middle;

            if (square == num)
                return true;
            else if (square > num)
                right = middle - 1;
            else 
                left = middle + 1;
        }

        return false;
    }
};
