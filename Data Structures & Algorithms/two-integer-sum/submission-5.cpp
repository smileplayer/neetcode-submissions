class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map<int, size_t> check;

        for (size_t i = 0; i < nums.size(); ++i) {
            int find_number = target - nums[i];

            if (check.count(find_number)) {
                return {static_cast<int>(check.at(find_number)), static_cast<int>(i)};
            }

            check.insert({nums[i], i});
        }

        return {};
    }
};
