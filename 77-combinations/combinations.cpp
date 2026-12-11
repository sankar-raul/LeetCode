class Solution {
public:
    void backtrace(int n, int k, int num, vector<int>& seq, vector<vector<int>>& res) {
        if (seq.size() == k) {
            res.push_back(seq);
            return;
        }
        if (seq.size() + (n - num + 1) < k) {
            return;
        }
        seq.push_back(num);
        backtrace(n, k, num + 1, seq, res);
        seq.pop_back();
        backtrace(n, k, num + 1, seq, res);
    }
    vector<vector<int>> combine(int n, int k) {
        vector<vector<int>> res;
        vector<int> seq;
        backtrace(n, k, 1, seq, res);
        return res;
    }
};