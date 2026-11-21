class Solution {
public:
    double findMedianSortedArrays(vector<int>& nums1, vector<int>& nums2) {
        vector<int> merged;
        int i = 0, j = 0;

        while (i < nums1.size() && j < nums2.size()) {
            if (nums1.at(i) < nums2.at(j))
                merged.push_back(nums1.at(i++));
            else
                merged.push_back(nums2.at(j++));
        }

        while (i < nums1.size())
            merged.push_back(nums1.at(i++));
        while (j < nums2.size())
            merged.push_back(nums2.at(j++));

        int index = merged.size() / 2;
        double result;

        if (merged.size() % 2 == 0) {
            result = static_cast<double>(merged.at(index) + merged.at(index -
            1)) / 2;
        } else {
            result =  merged.at(index);
        }

        return result;\
    }
};
