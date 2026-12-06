class Solution {
public:
    string stringCleaner(string& s) {
        string newS = "";
        for (char c : s) {
            if (c >= 65 && c <= 90) {
                c = c + 32;
                newS.push_back(c);
            } else if (c >= 97 && c <= 122 || c>=48 &&c<=57) {
                newS.push_back(c);
            }
        }
        return newS;
    }

    bool isPalindrome(string s) {
        s = stringCleaner(s);
        int start = 0, end = s.size() - 1;

        while (start < end) {
            if (s[start] != s[end]) {
                return false;
            }
            start++;
            end--;
        }
        return true;
    }
};