class Solution {
public:
    int countSubarrays(vector<int>& nums) {
        unordered_map<int, int> mp;
        int n = nums.size(), res = 0;
        for (int i = 0; i < n; ++i) {
            mp[nums[i]]++;
        }
        for (auto& [key, freq] : mp) {
            res += freq - 1;
        }
        return res;
    }
};