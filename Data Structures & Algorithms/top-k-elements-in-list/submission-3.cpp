class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int, int> mapsolution;

        for (int i : nums) {
            mapsolution[i]++;
        }

        vector<int> solution;

        for (auto i : mapsolution) {
            if (solution.size() < k) {
                solution.push_back(i.first);
                continue;
            }

            int minIndex = 0;

            for (int j = 1; j < k; ++j) {
                if (mapsolution[solution[j]] <
                    mapsolution[solution[minIndex]]) {
                    minIndex = j;
                }
            }

            if (i.second > mapsolution[solution[minIndex]]) {
                solution[minIndex] = i.first;
            }
        }

        return solution;
    }
};