class Solution {
public:
    bool backspaceCompare(string s, string t) {
        string res = "";
        int backspace = 0;
        for (int i = s.size() - 1; i >= 0; i--) {
            if (s[i] == '#') {
                backspace++;
            } else if (backspace) {
                s[i] = '#';
                backspace--;
            }
        }
        backspace = 0;
        for (int i = t.size() - 1; i >= 0; i--) {
            if (t[i] == '#') {
                backspace++;
            } else if (backspace) {
                t[i] = '#';
                backspace--;
            }
        }
        int i = 0;
        int j = 0;
        while (i < s.size() || j < t.size()) {
            while (i < s.size() && s[i] == '#')
                i++;
            while (j<t.size() && t[j] == '#')
                j++;
            if (i < s.size() && j < t.size()) {
                if (s[i] != t[j])
                    return false;
            } else if (i < s.size() || j < t.size())
                return false;

            i++;
            j++;
        }
        return true;
    }
};