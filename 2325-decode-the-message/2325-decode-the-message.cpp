class Solution {
public:
    string decodeMessage(string key, string message) {

        unordered_map <char , char> mp;
        char start  = 'a';


        for(auto ch : key)
        {
            if(ch != ' ' && mp.find(ch) == mp.end())
            {
                mp[ch] = start;
                start ++;
            }

        }

        string ans;

        for(auto ch : message )
        {
            if(ch == ' ')
            {
                ans += ' ';
            }

            else 
            {
                ans += mp [ch];
            }
        }

        return ans;
        
    }
};