

class Solution {
    using ll = long long;
    const ll MOD = 1e9 + 7;

    // Minimum normal movement time to reach q
    ll getTime(ll q, ll a, ll b) {
        if (q <= a) return q;

        ll c = a - b;
        ll n = (q - a + c - 1) / c;

        return q + 2 * b * n;
    }

    // Sum of ceil(i / c) for i = 1 to m
    ll pref(ll m, ll c) {
        if (m <= 0) return 0;

        ll t = m / c;
        ll rem = m % c;

        return c * t * (t + 1) / 2 + rem * (t + 1);
    }

    // Sum of F(q) for q in [L, R]
    ll sumF(ll L, ll R, ll a, ll b) {
        if (L > R) return 0;

        ll cnt = R - L + 1;

        // Sum of q
        ll sum = (L + R) * cnt / 2;

        // Sum of ceil((q-a)/(a-b))
        ll c = a - b;

        ll x = pref(R - a, c);
        ll y = pref(L - a - 1, c);

        sum += 2 * b * (x - y);

        return sum;
    }

public:
    int minTime(int a, int b, int d, int l, int r) {

        ll normal = getTime(d, a, b);

        // Required positions before jumping
        ll L = d - r;
        ll R = d - l;

        // Binary search maximum q where
        // F(q) + 1 <= normal

        ll low = L, high = R;
        ll best = L - 1;

        while (low <= high) {
            ll mid = low + (high - low) / 2;

            if (getTime(mid, a, b) + 1 <= normal) {
                best = mid;
                low = mid + 1;
            }
            else {
                high = mid - 1;
            }
        }

        // Positions where special jump is beneficial
        ll k = min(R, best);

        ll cnt = max(0LL, k - L + 1);

        // Sum of (F(q) + 1)
        ll ans = sumF(L, k, a, b) + cnt;

        // Remaining positions use normal movement
        ll remaining = (R - L + 1) - cnt;

        ans += remaining * normal;

        return ans % MOD;
    }
};
