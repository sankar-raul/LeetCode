class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        long long prod = 1;
        sort(nums.begin(), nums.end(), [](auto& a, auto& b) {
            return abs(a) > abs(b);
        });
        int mini = abs(nums[2]), zero = 0;
        for (int i = 0; i < 2; ++i) {
            int n = abs(nums[i]);
            if (n == 0) {
                if (++zero >= 1) return 0;
            } else {
                prod *= n;
            }
        }
        return prod * 1e5;
    }
};