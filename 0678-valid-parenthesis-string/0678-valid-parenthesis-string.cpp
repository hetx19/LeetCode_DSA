class Solution {
public:
    bool checkValidString(string s) {
        int mini = 0, maxi = 0;

        for (char ch : s) {
            if (ch == '(') {
                mini++;
                maxi++;
            } else if (ch == ')') {
                mini--;
                maxi--;
            } else {
                mini += (mini == 0) ? 0 : -1;
                maxi++;
            }

            if (mini < 0) {
                mini = 0;
            }

            if (maxi < 0) {
                return false;
            }
        }

        return mini == 0;
    }
};