class Solution {
private:
    int generateNextNumber(int n) {
        int nextNumber = 0;

        while (n > 0) {
            int digit = n % 10;
            nextNumber += (digit * digit);
            n /= 10;
        }

        return nextNumber;
    }

public:
    bool isHappy(int n) {
        unordered_set<int> visited;

        while (visited.count(n) == 0) {
            visited.insert(n);
            n = generateNextNumber(n);

            if (n == 1) {
                return true;
            }
        }

        return false;
    }
};