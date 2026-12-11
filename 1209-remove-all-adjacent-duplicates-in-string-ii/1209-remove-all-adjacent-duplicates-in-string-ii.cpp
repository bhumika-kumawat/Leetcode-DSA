class Solution {
public:
    string removeDuplicates(string s, int k) {

        stack<pair<char, int>> st;

        for (int i = 0; i < s.length(); i++) {
            char ch = s[i];

            if (!st.empty() && st.top().first == ch) {
                st.top().second++;

                if (st.top().second == k) {
                    st.pop();
                }
            } else {
                st.push({ch, 1});
            }
        }

        string ans = "";

        while (!st.empty()) {
            int count = st.top().second;
            char ch = st.top().first;

            for (int i = 0; i < count; i++) {
                ans.push_back(ch);
            }

            st.pop();
        }

        reverse(ans.begin(), ans.end());

        return ans;
    }
};