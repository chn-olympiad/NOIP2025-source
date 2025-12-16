#include <bits/stdc++.h>
typedef long long ll;
using namespace std;

int n, q, a[50005] ,rs[50005];
ll pr[50005];

#define sl (p << 1)
#define sr (sl | 1)

int dt[200005];

void Upt(int p, int l, int r, int tl, int tr, int x) {
    if (tl <= l && r <= tr) {
        dt[p] = max(dt[p], x);
        return ;
    }
    int mid(l + r >> 1);
    if (tl <= mid) Upt(sl, l, mid, tl, tr, x);
    if (tr > mid) Upt(sr, mid + 1, r, tl, tr, x);
}
void Bld(int p, int l, int r) {
    dt[p] = -2e9;
    if (l == r) return;
    int mid(l + r >> 1);
    Bld(sl, l, mid), Bld(sr, mid + 1, r);
}
void Get(int p, int l, int r, int x) {
    x = max(x, dt[p]);
    if (l == r) {
        rs[l] = x;
        return;
    }
    int mid(l + r >> 1);
    Get(sl, l, mid, x), Get(sr, mid + 1, r, x);
}

signed main() {
#ifdef LARRIX
    freopen("sample.in", "r", stdin);
    freopen("sample.out", "w", stdout);
#else
    freopen("query.in", "r", stdin);
    freopen("query.out", "w", stdout);
#endif
    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);
    cin >> n;
    for (int i = 1; i <= n; i++) cin >> a[i], pr[i] = pr[i - 1] + a[i];
    cin >> q;
    for (int i = 1; i <= q; i++) {
        int l, r;
        cin >> l >> r;
        Bld(1, 1, n);
        for (int j = 1; j <= n; j++) {
            for (int k = j; k <= n && k - j + 1 <= r; k++) if (k - j + 1 >= l) {
                Upt(1, 1, n, j, k, pr[k] - pr[j - 1]);
            }
        }
        Get(1, 1, n, -2e9);
        unsigned long long res(0);
        for (int j = 1; j <= n; j++) res ^= (unsigned long long)rs[j] * j;
        cout << res << '\n';
    }
    return 0;
}
/*
g++ -o query query.cpp -std=c++14 -O2 -DLARRIX ; if [ $? -eq 0 ]; then /usr/bin/time -f "%es, %MKB" ./query ; fi
*/