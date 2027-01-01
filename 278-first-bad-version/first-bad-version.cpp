// The API isBadVersion is defined for you.
// bool isBadVersion(int version);

class Solution {
public:
    int firstBadVersion(int n) {
        int left = 0, right = n;
        int mid, bad = n;
        while (left < right) {
            mid = left + (right - left) / 2;
            if (isBadVersion(mid)) {
                bad = right = mid;
            } else {
                left = mid + 1;
            }
        }
        return bad;
    }
};