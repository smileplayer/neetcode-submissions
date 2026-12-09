class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        vector<int> result;
        for (int i = 0; i < nums.size(); ++i) {
            result.push_back(i);
            int cur = target - nums[i];
            for (int j = i + 1; j < nums.size(); ++j) {
                if (nums[j] == cur) {
                    result.push_back(j);
                    return result;
                }
            }
            result.pop_back();
        }

        return result;
        
    }
};
