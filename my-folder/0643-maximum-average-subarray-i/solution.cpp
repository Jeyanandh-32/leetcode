class Solution {
public:
    double findMaxAverage(vector<int>& nums, int k) {
        int currentSum = 0;
        double currentAvg = 0, avg = 0;

        for (int i = 0; i < k; i++)
            currentSum += nums.at(i);

        currentAvg = (double)currentSum / k;

        for (int i = k; i < nums.size(); i++) {
            currentSum += nums.at(i);
            currentSum -= nums.at(i - k);

            avg = (double)currentSum / k;
            currentAvg = avg > currentAvg? avg: currentAvg;
        }

        return currentAvg;
    }
};
