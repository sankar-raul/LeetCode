class Solution {
public:
    bool containsDuplicate(vector<int>& nums) {
        unordered_set<int> us;
        us.max_load_factor(0.1);
        us.reserve(1e5);
        int n = nums.size();
        for (int i = 0; i < n; ++i) {
            if (us.find(nums[i]) != us.end()) return true;
            us.insert(nums[i]);
        }
        return false;
    }
};