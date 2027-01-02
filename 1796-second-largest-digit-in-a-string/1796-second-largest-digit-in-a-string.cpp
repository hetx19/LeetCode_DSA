class Solution {
public:
    int secondHighest(string s) {
        int highest = -1, sHighest = -1;

        for (char ch : s) {
            if (ch >= '0' && ch <= '9') {
                int num = ch - '0';

                if (num > highest) {
                    sHighest = highest;
                    highest = num;
                } else if (num < highest && num > sHighest) {
                    sHighest = num;
                }
            }
        }

        return sHighest;
    }
};