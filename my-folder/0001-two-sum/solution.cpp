class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map<int, int> m;

        for (int i = 0; i < nums.size(); i++)
        {
            if (m.count(target - nums.at(i)))
                return {m.at(target - nums.at(i)), i};
            else m.insert({nums.at(i), i});
        }

        return {};
    }
};
