class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        int max1 = 0, max2 = 0, n = nums.size();
        for (int i = 0; i < n; ++i) {
            int num = abs(nums[i]);
            if (num > max1) {
                max2 = max1;
                max1 = num;
            } else if (num > max2) {
                max2 = num;
            }
        }
        return max1 * 100000L * max2;
    }
};