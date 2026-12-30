class Solution {
public:
    int arrangeCoins(int n) {
        long long disc = sqrt(1 + 8LL * n);

        long long row = (-1 + disc) / 2;

        return (int)row;
    }
};