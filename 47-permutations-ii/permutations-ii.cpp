class Solution {
public:
    void backtrack(int idx, int n, vector<int>& nums, vector<int>& perm, vector<vector<int>>& res) {
        if (perm.size() == n) {
            res.push_back(perm);
            return;
        }
        int prev = -11;
        for (int i = 0; i < n; ++i) {
            if (nums[i] == 11) {
                continue;
            };
            if (nums[i] == prev) {
                prev = nums[i];
                continue;
            }
            prev = nums[i];
            perm.push_back(nums[i]);
            nums[i] = 11;
            backtrack(0, n, nums, perm, res);
            perm.pop_back();
            nums[i] = prev;
        }
    }
    vector<vector<int>> permuteUnique(vector<int>& nums) {
        sort(nums.begin(), nums.end());
        vector<vector<int>> res;
        vector<int> perm;
        int n = nums.size();
        backtrack(0, n, nums, perm, res);
        return res;
    }
};