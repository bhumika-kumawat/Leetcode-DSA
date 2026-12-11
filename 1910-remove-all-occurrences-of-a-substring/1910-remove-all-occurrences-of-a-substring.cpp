class Solution {
public:
    string removeOccurrences(string s, string part) {

        int size = s.length();
        int i = 0;

        while( i < size)
        {
            if(s.find(part) != string::npos)
            {
                s.erase(s.find(part) , part.length());
            }
            i++;
        }
        
        return s;
    }
};

