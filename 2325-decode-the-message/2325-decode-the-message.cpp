
class Solution {
public:
    string decodeMessage(string key, string message) {

        char decoded[256] = {0};
        char start = 'a';

        // Step 1: Create a mapping
        for (auto ch : key)
        {
            if (ch != ' ' && decoded[ch] == 0)
            {
                decoded[ch] = start;
                start++;
            }
        }

        // Step 2: Use that mapping in the message
        string ans;

        for (auto ch : message)
        {
            if (ch == ' ')
            {
                ans += ' ';
            }
            else
            {
                ans += decoded[ch];
            }
        }

        return ans;
    }
};
