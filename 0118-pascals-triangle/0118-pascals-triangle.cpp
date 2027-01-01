class Solution {
public:
    vector<vector<int>> generate(int numRows) {
        vector<vector<int>> ans;

        for (int i = 0; i < numRows; i++) {
            vector<int> ans_row;
            long long value = 1;

            ans_row.push_back(1);

            for (int col = 1; col <= i; col++) {
                value = value * (i - col + 1);
                value = value / col;
                ans_row.push_back(value);
            }

            ans.push_back(ans_row);
        }

        return ans;
    }
};