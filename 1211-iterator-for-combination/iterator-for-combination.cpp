class CombinationIterator {
public:
    string characters;
    int combinationLength;
    vector<string> pre;
    int i, n;

    void backtrack(int idx, string& comb) {
        if (idx == n) {
            if (comb.size() == combinationLength) pre.push_back(comb);
            return;
        }
        if (comb.size() + 1 <= combinationLength) {
            comb.push_back(characters[idx]);
            backtrack(idx+1, comb);
            comb.pop_back();
        }
        backtrack(idx+1, comb);
    }

    CombinationIterator(string characters, int combinationLength) {
        this->characters = characters;
        n = characters.size();
        this->combinationLength = combinationLength;
        i = 0;
        string comb = "";
        backtrack(0, comb);
    }
    
    string next() {
        return pre[i++];
    }
    
    bool hasNext() {
        return i < pre.size();
    }
};

/**
 * Your CombinationIterator object will be instantiated and called as such:
 * CombinationIterator* obj = new CombinationIterator(characters, combinationLength);
 * string param_1 = obj->next();
 * bool param_2 = obj->hasNext();
 */