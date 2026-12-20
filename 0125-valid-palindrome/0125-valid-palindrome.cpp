class Solution {
public:
    bool isPalindrome(string s) {
       s.erase(remove_if(s.begin(), s.end(), [](unsigned char c) {return !isalnum(c);}), s.end());
       for (auto &c : s) {
            c = tolower(c);
        }
        string t = s;
        reverse(t.begin(), t.end());
        if (s == t) {
            return true;
        } else {
            return false;
        }
    }
};