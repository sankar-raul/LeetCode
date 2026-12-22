class Solution {
public:
    long long extremumRatioSum(vector<int>& nums) {
        long long res = 0, n = nums.size(), prev = 0;
        for (int i = 1; i < n; ++i) {
            if (nums[prev] != nums[i]) {
                res += ((i - prev) * (i - prev + 1)) / 2;
                prev = i;
            }
        }
        res += ((n - prev) * (n - prev + 1)) / 2;
        return res;
    }
};