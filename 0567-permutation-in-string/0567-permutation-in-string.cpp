class Solution {
public:
    bool checkInclusion(string s1, string s2) {
        vector<int> count(26, 0);
        for (char& c : s1) {
            count[c - 'a']++;
        }
        set<vector<int>> sv;
        sv.insert(count);
        int k = s1.size();
        int n = s2.size();
        if (k > n) {
            return false;
        }
        int l = 0;
        int r = k-1;
        while (r < n) {
            vector<int> temp(26, 0);
            for (int i = l; i <= r; i++) {
                temp[s2[i] - 'a']++;
            }
            l++;
            r++;
            if (sv.contains(temp)) {
                return true;
            }
        }
        return false;

    }
};