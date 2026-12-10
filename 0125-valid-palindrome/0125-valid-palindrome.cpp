class Solution {
public:
    bool isPalindrome(string s) {

        int i = 0;
        int j = s.length() - 1;

        while(i < j)
        {
            // Here we are skipping inavlid characters like : , from left side
            while(i < j && !isalnum(s[i]))
            {
                i++;
            }

            // Here we are skipping inavlid characters like : , from right side
            while(i < j && !isalnum(s[j]))
            {
                j--;
            }

            // now we are comapring charcaters after converting all into lowecase
            if(tolower(s[i]) != tolower(s[j]))
            {
                return false;
            }

            i++;
            j--;
        }

        return true;
    }
};