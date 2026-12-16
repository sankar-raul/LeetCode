struct Trie {
    Trie* next[26] = {nullptr};
    bool isEnd = false;
};
class Solution {
    Trie* root;
    void insert(string& word) {
        int n = word.size(), idx;
        Trie* curr = root;
        for (int i = 0; i < n; ++i) {
            idx = word[i] - 'a';
            if (!curr->next[idx]) {
                curr->next[idx] = new Trie();
            }
            curr = curr->next[idx];
        }
        curr->isEnd = true;
    }
    bool search(string& word) {
        int n = word.size(), idx;
        Trie* curr = root;
        for (int i = 0; i < n; ++i) {
            idx = word[i] - 'a';
            if (!curr->next[idx]->isEnd) return false;
            curr = curr->next[idx];
        }
        return curr->isEnd;
    }
public:
    Solution() : root(new Trie()) {}
    string longestWord(vector<string>& words) {
        int n = words.size();
        for (int i = 0; i < n; ++i) {
            insert(words[i]);
        }
        string res = "";
        for (int i = 0; i < n; ++i) {
            if (search(words[i])) {
                if (words[i].size() == res.size()) {
                    if (words[i] < res) {
                        res = words[i];
                    }
                } else if (words[i].size() > res.size()) {
                    res = words[i];
                }
            }
        }
        return res;
    }
};