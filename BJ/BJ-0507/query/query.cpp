

#include <iostream>
#include <vector>

#define int long long

using namespace std;

const int MAXI = 5e4 + 9;
int n, a[MAXI], sum[MAXI];
int q, ll, rr;

int x, y, z;
int tree[4 * MAXI], lazy[4 * MAXI];

void Pushdown (int id) {
    tree[id * 2] = max(tree[id * 2], lazy[id]);
    lazy[id * 2] = max(lazy[id * 2], lazy[id]);

    tree[id * 2 + 1] = max(tree[id * 2 + 1], lazy[id]);
    lazy[id * 2 + 1] = max(lazy[id * 2 + 1], lazy[id]);
}

void Update (int id, int l, int r) {
    if (x <= l && r <= y) {
        tree[id] = max(tree[id], z);
        lazy[id] = max(lazy[id], z);
        return;
    }

    int mid = (l + r) / 2;
    Pushdown(id);
    if (x <= mid) Update(id * 2, l, mid);
    if (y > mid) Update(id * 2 + 1, mid + 1, r);
    tree[id] = max(tree[id * 2], tree[id * 2 + 1]);
}

int Query (int id, int l, int r) {
    if (l == r) return tree[id];

    int mid = (l + r) / 2;
    Pushdown(id);
    if (x <= mid) return Query(id * 2, l, mid);
    else return Query(id * 2 + 1, mid + 1, r);
}

signed main () {

    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

    freopen("query.in", "r", stdin);
    freopen("query.out", "w", stdout);

    cin >> n;
    for (int i = 1; i <= n; i++) cin >> a[i], sum[i] = sum[i - 1] + a[i];

    cin >> q;
    while (q--) {
        for (int i = 1; i <= 4 * n; i++) tree[i] = -1e18, lazy[i] = -1e18;

        cin >> ll >> rr;
        for (int i = 1; i <= n; i++) {
            for (int j = i + ll - 1; j <= min(i + rr - 1, n); j++) {
                x = i, y = j, z = sum[j] - sum[i - 1];
                Update(1, 1, n);
//                for (int k = i; k <= j; k++)
//                    res[k] = max(res[k], sum[j] - sum[i - 1]);
            }
        }

        unsigned long long ans = 0;
        for (int i = 1; i <= n; i++) {
            x = i;
            ans ^= (unsigned long long)i * (unsigned long long)Query(1, 1, n);
        }
        cout << ans << '\n';
    }

    return 0;
}
