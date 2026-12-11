class Solution {
public:
    string removeDuplicates(string s) {

        stack<char> st;
        int size = s.length();
        int i = 0;

        while (i < size) {
            char ch = s[i];

            if (!st.empty() && ch == st.top()) {
                st.pop();
            } else {
                st.push(ch);
            }

            i++;
        }

        string ans = "";

        while (!st.empty()) {
            ans.push_back(st.top());
            st.pop();
        }

        reverse(ans.begin(), ans.end());

        return ans;
    }
};
