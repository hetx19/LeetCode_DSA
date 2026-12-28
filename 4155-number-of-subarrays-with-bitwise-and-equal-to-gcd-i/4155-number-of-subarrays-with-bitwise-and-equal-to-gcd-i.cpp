using ll = long long;

class dpState {
private:
    ll AND, GCD, count;

public:
    dpState(ll GCD, ll AND, ll count) : GCD(GCD), AND(AND), count(count) {};

    ll getAND() const {
        return AND;
    }

    ll getGCD() {
        return GCD;
    }

    ll getCount() {
        return count;
    }

    void setCount(ll count) {
        this->count = count;
    }
};

class Solution {
private:
    ll gcd(ll a, ll b) {
        while (a > 0 && b > 0) {
            if (a >= b) {
                a %= b;
            } else {
                b %= a;
            }
        }

        return a + b;
    }

public:
    long long countSubarrays(vector<int>& nums) {
        vector<dpState> prev;

        ll ans = 0;

        for (int x : nums) {
            vector<dpState> current;

            dpState curr(x, x, 1);

            current.push_back(curr);

            for (auto &v : prev) {
                ll GCD = v.getGCD(), AND = v.getAND(), count = v.getCount();
                
                ll newGCD = gcd(GCD, (ll)x);
                ll newAND = AND & x;

                if (current.back().getGCD() == newGCD && current.back().getAND() == newAND) {
                    current.back().setCount(current.back().getCount() + count);
                } else {
                    dpState newState(newGCD, newAND, count);

                    current.push_back(newState);
                }
            }

            for (auto &v : current) {
                if (v.getGCD() == v.getAND()) {
                    ans += v.getCount();
                }
            }

            prev = current;
        }

        return ans;
    }
};