class Solution {
public:
    int minDeletion(string s, int k) {
        unordered_map<char, int> mp;
        int n = s.size(), dist = 0;
        for (int i = 0; i < n; ++i) {
            mp[s[i]]++;
        }
        if (mp.size() > k) {
            vector<pair<char, int>> fr(mp.begin(), mp.end());
            sort(fr.begin(), fr.end(), [](const auto& a, const auto& b) {
                return a.second < b.second;
            });
            int gap = mp.size() - k;
            int res = 0;
            for (int i = 0; i < gap; ++i) {
                res += fr[i].second;
            }
            return res;
        }
        return 0;
    }
};