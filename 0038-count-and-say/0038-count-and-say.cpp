#include <string>
#include <vector>

using namespace std;

class Solution {
public:
    vector<pair<int, string>> func1(string s) {
        vector<pair<int, string>> v;
        if (s.empty()) {
            return v;
        }
        int count = 1;
        for (size_t i = 1; i < s.length(); ++i) {
            if (s[i] == s[i - 1]) {
                count++;
            } else {
                v.push_back({count, string(1, s[i - 1])});
                count = 1;
            }
        }
        v.push_back({count, string(1, s.back())});
        return v;
    }

    string func2(vector<pair<int, string>> v) {
        string s = "";
        for (auto &p : v) {
            s += to_string(p.first) + p.second;
        }
        return s;
    }

    string countAndSay(int n) {
        string s = "1";
        for (int i = 1; i < n; ++i) {
            auto runLengths = func1(s);
            s = func2(runLengths);
        }
        return s;
    }
};