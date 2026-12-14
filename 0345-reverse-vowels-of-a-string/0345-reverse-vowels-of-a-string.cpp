class Solution {
public:
    string reverseVowels(string s) {

        int size = s.length();
        int i = 0;
        int j = size - 1;

        while(i < j)
        {
            // Check left character
            if(s[i] != 'a' && s[i] != 'e' && s[i] != 'i' &&
               s[i] != 'o' && s[i] != 'u' &&
               s[i] != 'A' && s[i] != 'E' && s[i] != 'I' &&
               s[i] != 'O' && s[i] != 'U')
            {
                i++;
            }

            // Check right character
            else if(s[j] != 'a' && s[j] != 'e' && s[j] != 'i' &&
                    s[j] != 'o' && s[j] != 'u' &&
                    s[j] != 'A' && s[j] != 'E' && s[j] != 'I' &&
                    s[j] != 'O' && s[j] != 'U')
            {
                j--;
            }

            // Both characters are vowels
            else
            {
                swap(s[i], s[j]);
                i++;
                j--;
            }
        }

        return s;
    }
};