class Solution {
public:
    bool isPalindrome(string s) {

        int i = 0;

        while (i < s.length()) {

            if (s[i] >= 'A' && s[i] <= 'Z') {
                s[i] = s[i] - 'A' + 'a';
                i++;
            }

            else if (s[i] == ' ') {
                s.erase(i, 1);
            }

            else if (!isalnum(s[i])) {
                s.erase(i, 1);
            }

            else {
                i++;
            }
        }

        int index = 0;
        int j = s.length() - 1;

        while (index <= j) {
            if (s[index] == s[j]) {
                index++;
                j--;
            }

            else {
                return false;
            }
        }

        return true;
    }
};