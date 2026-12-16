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
        int slow = generateNextNumber(n);
        int fast = generateNextNumber(slow);

        while (fast != slow) {
            if (fast == 1) {
                return true;
            }

            slow = generateNextNumber(slow);
            fast = generateNextNumber(generateNextNumber(fast));
        }

        return slow == 1;
    }
};