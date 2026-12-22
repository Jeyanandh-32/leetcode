class Solution {
public:
    vector<string> summaryRanges(vector<int>& nums) {
        int start, i = 0;
        vector<string> result;

        while (i < nums.size()) {
            start = nums.at(i);

            while (i < nums.size() - 1 && nums.at(i) + 1 == nums.at(i + 1))
                i++;

            if (start == nums.at(i))
                result.push_back(format("{}", start));
            else
                result.push_back(format("{}->{}", start, nums.at(i)));

            i++;
        }

        return result;
    }
};
