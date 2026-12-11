class Solution {
public:
    void backtrace(int n, int k, int num, vector<int>& seq, vector<vector<int>>& res) {
        if (seq.size() > k) {
            return;
        }
        if (num == n) {
            if (seq.size() == k)
                res.push_back(seq);
            return;
        }
        seq.push_back(num + 1);
        backtrace(n, k, num + 1, seq, res);
        seq.pop_back();
        backtrace(n, k, num + 1, seq, res);
    }
    vector<vector<int>> combine(int n, int k) {
        vector<vector<int>> res;
        vector<int> seq;
        backtrace(n, k, 0, seq, res);
        return res;
    }
};