class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        unordered_map<string, vector<string>> mapsolution;

        for (string s : strs) {
            string t = s;
            sort(t.begin(), t.end());
            mapsolution[t].push_back(s);
        }

        vector<vector<string>> solution;
        for (auto i : mapsolution) {
            solution.push_back(i.second);
        }

        return solution;
    }
};
