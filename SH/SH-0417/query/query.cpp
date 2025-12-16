#include <bits/stdc++.h>
using namespace std;

const int N = 5E4 + 5;

typedef long long ll;
ll arr[N];
ll tr[N << 2], tag[N << 2];

#define lc (2*p)
#define rc (2*p+1)
void pushUp(int p) {
    tr[p] = max(tr[lc], tr[rc]);
}

void pushDown(int p) {
    if (tag[p]) {
        tr[lc] = max(tr[lc], tag[p]);
        tr[rc] = max(tr[rc], tag[p]);
        tag[lc] = max(tag[lc], tag[p]);
        tag[rc] = max(tag[rc], tag[p]);
    }
}

void build(int p, int pl, int pr) {
    tag[p] = LONG_LONG_MIN;
    if (pl == pr) {
        tr[p] = LONG_LONG_MIN;
        return;
    }
    int mid = (pl + pr) / 2;
    build(lc, pl, mid);
    build(rc, mid + 1, pr);
    pushUp(p);
}

void update(int p, int pl, int pr, int l, int r, ll val) {
    if (l <= pl && pr <= r) {
        tr[p] = max(tr[p], val);
        tag[p] = max(tag[p], val);
        return;
    }
    int mid = (pl + pr) / 2;
    pushDown(p);
    if (l <= mid) update(lc, pl, mid, l, r, val);
    if (r > mid) update(rc, mid + 1, pr, l, r, val);
    pushUp(p);
}

ll query(int p, int pl, int pr, int x) {
    if (pl == pr) return tr[p];
    int mid = (pl + pr) / 2;
    ll ans = LONG_LONG_MIN;
    pushDown(p);
    if (x <= mid) ans = max(ans, query(lc, pl, mid, x));
    if (x > mid) ans = max(ans, query(rc, mid + 1, pr, x));
    pushUp(p);
    return ans;
}

int main() {
    freopen("query.in", "r", stdin);
    freopen("query.out", "w", stdout);

    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    int n;
    cin >> n;
    for (int i = 1; i <= n; i++) {
        cin >> arr[i];
        arr[i] += arr[i - 1];
    }
    int q;
    cin >> q;
    while (q--) {
        build(1, 1, n);
        int L, R;
        cin >> L >> R;
        for (int len = L; len <= R; len++) {
            for (int beg = 1; beg <= n - len + 1; beg++) {
                int end = beg + len - 1;
                update(1, 1, n, beg, end, arr[end] - arr[beg - 1]);
            }
        }
        unsigned long long ans = 0;
        for (int i = 1; i <= n; i++) {
            unsigned long long tmp = i, tmp2 = query(1, 1, n, i);
            tmp = tmp * tmp2;
            ans ^= tmp;
        }
        cout << ans << '\n';
    }
}