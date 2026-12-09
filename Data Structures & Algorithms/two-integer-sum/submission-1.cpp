class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        vector<int> solution;

        for (size_t i = 0; i < nums.size(); ++i) {
            int rest = target - nums[i];
            solution.push_back(i);
            for (size_t j = 0; j < nums.size(); ++j) {
                if (j == i) continue;
                if (rest == nums[j]) {
                    solution.push_back(j);
                    return solution;
                }
            }
            solution.pop_back();
        }
        return solution;
    }
};
