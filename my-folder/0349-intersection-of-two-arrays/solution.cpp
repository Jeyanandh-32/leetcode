class Solution {
public:
    vector<int> intersection(vector<int>& nums1, vector<int>& nums2) {
        unordered_set<int> set1, set2;
        vector<int> result;

        for (const int &n: nums1) set1.insert(n);
        for (const int &n: nums2) set2.insert(n);

        for (const int &n: set1) if (set2.count(n)) result.push_back(n);

        return result;
    }
};
