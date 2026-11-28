class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        int rowSize = matrix.size(), colSize = matrix[0].size();
        int low = 0, high = rowSize * colSize - 1;
        int mid = 0, row = 0, col = 0;

        while (low <= high) {
            mid = low + (high - low) / 2;
            row = mid / colSize;
            col = mid % colSize;

            if (matrix.at(row).at(col) == target)
                return true;
            else if (matrix.at(row).at(col) < target)
                low = mid + 1;
            else
                high = mid - 1;
        }

        return false;
    }
};
