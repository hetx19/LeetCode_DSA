using ll = long long;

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
        vector<vector<ll>> prev;

        ll ans = 0;

        for (int x : nums) {
            vector<vector<ll>> current;

            current.push_back({x, x, 1});

            for (auto &v : prev) {
                ll GCD = v[0], AND = v[1], count = v[2];
                
                ll newGCD = gcd(GCD, (ll)x);
                ll newAND = AND & x;

                if (current.back()[0] == newGCD && current.back()[1] == newAND) {
                    current.back()[2] += count;
                } else {
                    current.push_back({newGCD, newAND, count});
                }
            }

            for (auto &v : current) {
                if (v[0] == v[1]) {
                    ans += v[2];
                }
            }

            prev = current;
        }

        return ans;
    }
};