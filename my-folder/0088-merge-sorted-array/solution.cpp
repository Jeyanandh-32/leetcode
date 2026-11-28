class Solution {
public:
    void merge(vector<int>& nums1, int m, vector<int>& nums2, int n) {
        int i, j;
        i = j = 0;

        while (i < m && j < n) {
            if (nums1.at(i) <= nums2.at(j))
                i++;
            else {
                nums1.insert(nums1.begin() + i++, nums2.at(j++));
                nums1.pop_back();
                m++;
            }
        }

        while (j < n) {
            nums1.at(i++) = nums2.at(j++);
        }
    }
};
