class Solution {
public:
    string removeDuplicateLetters(string s) {
        vector<int> freq(26);
        vector<bool> has(26);
        int n = s.size();
        for (int i = 0; i < n; ++i) {
            freq[s[i] - 'a']++;
        }
        string seq = "";
        for (int i = 0; i < n; ++i) {
            if (seq.empty()) {
                seq.push_back(s[i]);
                has[s[i] - 'a'] = true;
                freq[s[i] - 'a']--;
            } else {
                if (!has[s[i] - 'a']) {
                    int j = seq.size() - 1;
                    while (j >= 0 && s[i] <= seq[j] && freq[seq[j] - 'a'] >= 1) {
                        has[seq[j] - 'a'] = false;
                        seq.pop_back();
                        j--;
                    }
                    seq.push_back(s[i]);
                    has[s[i] - 'a'] = true;
                }
                freq[s[i] - 'a']--;
            }
        }
        return seq;
    }
};