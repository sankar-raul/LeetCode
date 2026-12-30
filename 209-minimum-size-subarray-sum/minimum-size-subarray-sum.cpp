class Solution {
public:
    int minSubArrayLen(int target, vector<int>& nums) {
        int n = nums.size();
        int mini = n;
        if (nums[0] >= target) return 1;
        int i = 0, j = 0, sum = 0;
        bool found = false;
        while (i < n && j < n) {
            sum += nums[j++];
            if (sum >= target) {
                found = true;
                mini = min(mini, j - i + 1);
                while (sum >= target) {
                    sum -= nums[i++];
                    mini = min(mini, j - i + 1);
                }
            }
        }

        return found ? mini : 0;
    }
};