class Solution {
public:
    vector<int> getRow(int rowIndex) {
        vector<int> row(rowIndex + 1);
        for (int i = 0; i <= rowIndex; ++i) {
            row[0] = row[i] = 1;
            int prev = 1;
            for (int j = 1; j <= i / 2; ++j) {
                row[i-j] = prev + row[j];
                prev = row[j];
                row[j] = row[i-j];
            }
        }
        return row;
    }
};