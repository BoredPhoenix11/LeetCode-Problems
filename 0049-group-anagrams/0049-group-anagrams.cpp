class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        map<vector<int>, vector<string>> m;
        vector<vector<string>> ans;
        for (auto& s : strs) {
            vector<int> count(26, 0);
            for (auto& c : s) {
                count[c - 'a']++;
            }
            m[count].push_back(s);
        }
        for (auto& x : m) {
            ans.push_back(x.second);
        }
        return ans;
    }
};