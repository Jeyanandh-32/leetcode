class Solution {
public:
    int majorityElement(vector<int>& nums) {
        unordered_map<int, int> m;

        for (int n: nums)
        {
            if (m.count(n)) m[n]++;
            else m.insert({n, 1});
        }

        for (auto e: m)
        {
            if (e.second > nums.size() / 2) return e.first;
        }

        return 0;
    }
};
