

#include <bits/stdc++.h>
#include <ext/pb_ds/assoc_container.hpp>
#include <ext/pb_ds/tree_policy.hpp>
using namespace std;
using namespace __gnu_pbds;

using ll = long long;
using P = pair<ll, int>;

using OST = tree<
    P,
    null_type,
    less<P>,
    rb_tree_tag,
    tree_order_statistics_node_update
>;

class Solution {
    ll ans = 0;
    int idx = 0;

    unique_ptr<OST> solve(Node* root) {
        if (!root) return make_unique<OST>();

        int id = idx++;
        ll x = root->data;

        auto L = solve(root->left);
        auto R = solve(root->right);

        // Root versus left subtree: left values must be < x
        ans += (ll)L->size() - L->order_of_key({x, -1});

        // Root versus right subtree: right values must be > x
        ans += R->order_of_key({x, INT_MAX});

        // Count cross-subtree violating pairs: a >= b
        if (L->size() <= R->size()) {
            for (const auto& p : *L) {
                ans += R->order_of_key({p.first, INT_MAX});
            }
        } else {
            for (const auto& p : *R) {
                ans += (ll)L->size()
                     - L->order_of_key({p.first, -1});
            }
        }

        // Small-to-large merging
        if (L->size() < R->size()) {
            swap(L, R);
        }

        for (const auto& p : *R) {
            L->insert(p);
        }

        L->insert({x, id});
        return L;
    }

public:
    int pairsViolatingBST(Node* root) {
        ans = 0;
        idx = 0;
        solve(root);
        return (int)ans;
    }
};
