class Solution {
public:
    bool containsNearbyDuplicate(vector<int>& nums, int k) {
        unordered_map<int, int> mapp;

        int i;
        for (i = 0; i < nums.size(); i++) {
            if (mapp.count(nums[i])) {
                if (i - mapp[nums[i]] <= k)
                    return true;
                else mapp[nums[i]] = i;
            } else
                mapp.insert({nums[i], i});
        }

        return false;
    }
};
