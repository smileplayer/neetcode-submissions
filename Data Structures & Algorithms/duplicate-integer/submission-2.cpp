class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        sort(nums.begin(), nums.end());
        int cur = nums.front();
        size_t len = nums.size();
        for (int i = 1; i < len; ++i) {
            if (cur == nums[i]) return true;
            cur = nums[i];
        }
        return false;
    }
};