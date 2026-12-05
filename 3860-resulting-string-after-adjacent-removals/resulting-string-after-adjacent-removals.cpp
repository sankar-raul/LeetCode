class Solution {
public:
    string resultingString(string s) {
        string st;
        for (int i = 0; i < s.size(); ++i) {
            if (st.size() && abs(st[st.size()-1] - s[i]) % 24 == 1) {
                st.pop_back();
            } else {
                st.push_back(s[i]);
            }
        }
        return st;
    }
};