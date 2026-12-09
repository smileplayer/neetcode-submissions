class Solution {
public:
    bool isAnagram(string s, string t) {
        vector<int> map1(256, 0);
        vector<int> map2(256, 0);

        for (int i = 0, j = 0; i < s.size() || j < t.size(); ++i, ++j) {
            if (i < s.size()) map1[s[i]]++;
            if (j < t.size()) map2[t[j]]++;
        }

        for (int i = 0; i < 256; ++i) {
            if (map1[i] != map2[i]) return false;
        }
        return true;
    }
};
