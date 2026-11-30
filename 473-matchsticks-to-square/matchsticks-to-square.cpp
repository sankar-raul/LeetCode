class Solution {
    bool backtrace(vector<int>& sticks, int idx, double len_per_side, int current_side, double current_len) {
        if (current_side == 4) {
            return true;
        }
        if (current_len > len_per_side) return false;
        if (current_len == len_per_side) {
            return backtrace(sticks, 0, len_per_side,
                     current_side + 1, 0);
        }
        int previous = -1;
        for (int i = idx; i < sticks.size(); ++i) {
            if (current_len + sticks[i] > len_per_side || sticks[i] == previous) continue;
            if (sticks[i]) {
                int prev = sticks[i];
                if (sticks[i] + current_len > len_per_side) continue;
                sticks[i] = 0;
                int can = backtrace(sticks, idx+1, len_per_side, current_side, current_len + prev);
                sticks[i] = prev;
                if (can) return true;
                previous = prev;
            }
        }
        return false;
    }
public:
    bool makesquare(vector<int>& matchsticks) {
        double sum = 0;
        int n = matchsticks.size();
        for (int i = 0; i < n; ++i) {
            sum += matchsticks[i];
        }
        if (fmod(sum, 4) != 0) return false;
        sort(matchsticks.rbegin(), matchsticks.rend());
        double len_per_side = sum / 4;
        if (matchsticks[0] > len_per_side) return false;
        // cout << len_per_side << endl;
        return backtrace(matchsticks, 0, len_per_side, 1, 0);
    }
};