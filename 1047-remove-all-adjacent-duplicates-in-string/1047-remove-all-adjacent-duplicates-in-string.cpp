class Solution {
public:
    string removeDuplicates(string s) {

        int size = s.length();
        string ans ="";
        int i = 0;

        while( i < size)
        {
            char ch = s[i];
            if(ans.length() > 0 && ch == ans [ans.length() -1])
            {
                ans.pop_back();
            }
            else 
            {
                ans.push_back(ch);
            }

            i++;
        }

        return ans;
        
    }
};

