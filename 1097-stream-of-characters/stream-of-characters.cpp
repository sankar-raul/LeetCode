struct Trie {
    Trie* next[26] = {nullptr};
    bool isEnd = false;
};

class StreamChecker {
    Trie* root;
    string stream = "";
    void insert(string& word) {
        int n = word.size(), idx;
        Trie* curr = root;
        for (int i = n - 1; i >= 0; --i) {
            idx = word[i] - 'a';
            if (!curr->next[idx])
                curr->next[idx] = new Trie();
            curr = curr->next[idx];
        }
        curr->isEnd = true;
    }
    bool search() {
        int n = stream.size(), idx;
        Trie* curr = root;
        int limit = 200;
        for (int i = n - 1; i >= 0; --i) {
            if (!limit--) return false;
            idx = stream[i] - 'a';
            if (!curr->next[idx]) return false;
            curr = curr->next[idx];
            if (curr->isEnd) return true;
        }
        return curr->isEnd;
    }
public:
    StreamChecker(vector<string>& words) : root(new Trie()) {
        int n = words.size();
        for (int i = 0; i < n; ++i) {
            insert(words[i]);
        }
    }
    
    bool query(char letter) {
        stream.push_back(letter);
        return search();
    }
};

/**
 * Your StreamChecker object will be instantiated and called as such:
 * StreamChecker* obj = new StreamChecker(words);
 * bool param_1 = obj->query(letter);
 */