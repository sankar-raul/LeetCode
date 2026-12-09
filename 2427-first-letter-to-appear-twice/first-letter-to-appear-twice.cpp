class Solution {
public:
    char repeatedCharacter(string s) {
        bool freq[26];
        for (int i = 0; i < s.size(); ++i) {
            if (freq[s[i] - 'a']) return s[i];
            freq[s[i] - 'a'] = true;
        }
        return 'a';
    }
};