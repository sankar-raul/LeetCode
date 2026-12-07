class Solution {
public:
    int minimumBuckets(string hamsters) {
        int total = 0, n = hamsters.size();
        for (int i = 0; i < n; ++i) {
            if (hamsters[i] == 'H') {
                if (i && hamsters[i-1] != 'H' && (hamsters[i-1] == '#' || i + 1 >= n || (i + 1 < n && hamsters[i+1] == 'H'))) {
                    total += hamsters[i-1] == '.';
                    hamsters[i-1] = '#';
                } else if (i + 1 < n && hamsters[i+1] == '.') {
                    total++;
                    hamsters[i+1] = '#';
                } else {
                    return -1;
                }
            }
        }
        return total;
    }
};