class Solution {
public:
    void backtrace(vector<int>& strength, int idx, int k, int x, int step, int& mini) {
        if (idx == strength.size()) {
            mini = min(mini, step);
            return;
        }
        if (mini <= step) return;
        for (int i = 0; i < strength.size(); ++i) {
            if (strength[i]) {
                int prev = strength[i];
                int req_step = strength[i] / x;
                req_step += strength[i] % x != 0;
                strength[i] = 0;
                backtrace(strength, idx+1, k, x + k, step + req_step, mini);
                strength[i] = prev;
            }
        }
        return;
    }
    int findMinimumTime(vector<int>& strength, int k) {
        int mini = 1e9;
        backtrace(strength, 0, k, 1, 0, mini);
        return mini;
    }
};