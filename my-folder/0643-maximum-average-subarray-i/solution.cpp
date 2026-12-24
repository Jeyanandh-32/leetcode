class Solution {
public:
    double findMaxAverage(vector<int>& nums, int k) {
        int i = 0, j = k - 1;
        double sum = 0, avg = 0, maxAvg = 0;

        for (int p = 0; p < k; p++)
            sum += nums.at(p);

        maxAvg = sum / k;

        while (j < nums.size() - 1) {
            sum += nums.at(++j);
            sum -= nums.at(i++);
            avg = sum / k;
            maxAvg = max(avg, maxAvg);
        }

        return maxAvg;
    }
};
