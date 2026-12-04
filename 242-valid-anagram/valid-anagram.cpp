class Solution {
public:
    bool isAnagram(string s, string t) {
        if (s.size() != t.size()) return false;
        vector<int> freq(256);
        for (int i = 0; i < s.size(); ++i) {
           freq[s[i]]++;
        }
        for (int i = 0; i < t.size(); ++i) {
            int count = --freq[t[i]];
            if (count < 0) return false;
        }
        return true;
    }
};