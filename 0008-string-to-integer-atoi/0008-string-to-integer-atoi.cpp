class Solution {
public:
    int myAtoi(string s) {
        long long ans = 0;
        trimLeft(s);
        bool positive = true;
        bool signprocessed = false, digitstarted = false;
        
        for (char &c : s) { 
            if (!signprocessed && !digitstarted && (c == '+' || c == '-')) {
                signprocessed = true;
                positive = (c == '+');
                continue;
            }
            if (isdigit(c)) {
                digitstarted = true;
                ans = ans * 10 + (c - '0');
                
                if (ans > INT_MAX) {
                    return positive ? INT_MAX : INT_MIN;
                }
            } else {
                break;
            }
        }
        return positive ? (int)ans : (int)(-ans);
    }
private:
    void trimLeft(string &s) {
        size_t first = s.find_first_not_of(" \t\n\r\f\v");
        if (first != string::npos) s.erase(0, first);
        else s.clear();
    }
};