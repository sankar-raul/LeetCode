class Solution {
public:
    bool backtrack(vector<int>& sticks, double target, int n, int idx, int side, int current_len) {
        if (side == 4) return true;
        
        if (current_len == target) {
            return backtrack(sticks, target, n, 0, side+1, 0);
        }
        int previous = -1;
        for (int i = idx; i < n; ++i) {
            if (!sticks[i] || sticks[i] + current_len > target || sticks[i] == previous) continue;
            int prev = sticks[i];
            sticks[i] = 0;
            if (backtrack(sticks, target, n, i + 1, side, current_len + prev)) {
                return true;
            }
            sticks[i] = prev;
            previous = prev;
        }
        return false;
    }
    bool makesquare(vector<int>& matchsticks) {
        double sum = 0;
        int n = matchsticks.size();
        for (int i = 0; i < n; ++i) {
            sum += matchsticks[i];
        }
        if (fmod(sum, 4) != 0) return false;
        sort(matchsticks.begin(), matchsticks.end(), greater<int>());
        double target = sum / 4;
        if (matchsticks[0] > target) return false;
        return backtrack(matchsticks, target, n, 0, 0, 0);
    }
};