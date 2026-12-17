class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        int n = nums.size();
        vector<int> prefix(n, 1);
        vector<int> sufix(n, 1);
        int pre = 0;
        int res = 1;
        for (int i = 1; i < n; ++i) {
            if (nums[i] >= nums[i-1]) {
                res = max(res, prefix[i] = prefix[i-1] + 1);
            }
            int j = n - i - 1;
            if (nums[j + 1] >= nums[j]) {
                res = max(res, sufix[j] = sufix[j+1] + 1);
            }
        }
        if (n <= 2) return n;
        res = max(res, prefix[n-2] + 1);
        res = max(res, sufix[1] + 1);
        for (int i = 1; i < n - 1; ++i) {
            res = max(prefix[i-1] + 1, res);
            res = max(sufix[i+1] + 1, res);
            if (nums[i+1] >= nums[i-1]) {
                res = max(prefix[i-1] + sufix[i+1] + 1, res);
            }
        }
        return res;
    }
};