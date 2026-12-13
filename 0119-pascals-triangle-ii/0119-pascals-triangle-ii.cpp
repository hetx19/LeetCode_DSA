using ll = long long;

class Solution {
public:
    vector<int> getRow(int rowIndex) {
        vector<int> ans(rowIndex + 1, 1);
        ll value = ans[0];

        for (int i = 0; i < rowIndex; i++) {
            value *= (rowIndex - i);
            value /= (i + 1);

            ans[i + 1] = (int)value;
        }

        return ans;
    }
};