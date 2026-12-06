class Solution {
public:
    bool containsDuplicate(vector<int>& nums) {
        int n = nums.size();
        unordered_set<int> us;
        us.max_load_factor(0.9);
        us.reserve(n);
        for (int i = 0; i < n; ++i) {
            if (!us.insert(nums[i]).second) return true;
        }
        return false;
    }
};