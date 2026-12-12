class Solution {
public:
    string decodeMessage(string key, string message) {

        unordered_map<char, char> mp;
        char start = 'a';

        // Step 1 : Creating a Mapping
        for (auto ch : key) {
            if (ch != ' ' && mp.find(ch) == mp.end()) {
                mp[ch] = start;
                start++;
            }
        }

        string ans;

        // Step 2 :  Here we will use Mapping to decode the message

        for (auto ch : message) {
            if (ch == ' ') {
                ans += ' ';
            }

            else {
                ans += mp[ch];
            }
        }

        return ans;
    }
};