class Solution {
public:
    int findMinArrowShots(vector<vector<int>>& points) {
        int n = points.size(), arrow = 1;
        sort(points.begin(), points.end());
        int min_end = points[0][1];
        for (int i = 0; i < n; ++i) {
            if (points[i][0] > min_end) {
                min_end = points[i][1];
                arrow++;
            } else {
                min_end = min(min_end, points[i][1]);
            }
        }
        return arrow;
    }
};