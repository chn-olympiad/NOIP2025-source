#include <bits/stdc++.h>
#define lson l, mid, t << 1
#define rson mid + 1, r, t << 1 | 1
using namespace std;

int n, q, ll[10000], rr[10000], mxR;
long long a[100005], s[100005], sl[100005], sr[100005], mxmx[50005][35][35];
long long tr[3005][12005], res[3005][3005];
unsigned long long ans;

void build(int rt, int l = 1, int r = n, int t = 1) {
    tr[rt][t] = -1e18;
    if (l == r) return;
    int mid = (l + r) >> 1;
    build(rt, lson);
    build(rt, rson);
}

void rebuild(int rt, int l = 1, int r = n, int t = 1) {
    if (l == r) {
        tr[rt][t] = res[rt][l];
        return;
    }
    int mid = (l + r) >> 1;
    rebuild(rt, lson);
    rebuild(rt, rson);
    tr[rt][t] = max(tr[rt][t << 1], tr[rt][t << 1 | 1]);
}

void upd(int rt, int L, int R, long long x, int l = 1, int r = n, int t = 1) {
    if (L <= l && r <= R) {
        tr[rt][t] = max(tr[rt][t], x);
        return;
    }
    int mid = (l + r) >> 1;
    if (L <= mid) upd(rt, L, R, x, lson);
    if (R > mid) upd(rt, L, R, x, rson);
}

void query(int rt, long long x, int l = 1, int r = n, int t = 1) {
    x = max(x, tr[rt][t]);
    if (l == r) {
        res[l][rt] = x;
        return;
    }
    int mid = (l + r) >> 1;
    query(rt, x, lson);
    query(rt, x, rson);
}

long long qry(int rt, int L, int R, int l = 1, int r = n, int t = 1) {
    if (L <= l && r <= R) return tr[rt][t];
    int mid = (l + r) >> 1;
    if (R <= mid) return qry(rt, L, R, lson);
    else if (L > mid) return qry(rt, L, R, rson);
    else return max(qry(rt, L, R, lson), qry(rt, L, R, rson));
}

int main() {
    freopen("query.in", "r", stdin);
    freopen("query.out", "w", stdout);
    ios::sync_with_stdio(0); cin.tie(0);
    cin >> n;
    for (int i = 1; i <= n; i++) cin >> a[i];
    cin >> q;
    for (int i = 1; i <= q; i++) {
        cin >> ll[i] >> rr[i];
        mxR = max(mxR, rr[i]);
    }
    if (mxR <= 32) {
        for (int i = 1; i <= n; i++) {
            for (int j = 1; j <= 32; j++) {
                for (int k = 1; k <= 32; k++) {
                    mxmx[i][k][j] = -1e18;
                }
                sl[j] = sr[j] = -1e18;
            }
            for (int j = i - 1; j > max(0, i - 32); j--) sl[i - j] = sl[i - j - 1] + a[j];
            for (int j = i + 1; j < min(n + 1, i + 32); j++) sr[j - i] = sr[j - i - 1] + a[j];
            for (int j = 0; j < 32; j++) {
                for (int k = 0; k + j < 32; k++) {
                    mxmx[i][k + j + 1][k + j + 1] = max(mxmx[i][k + j + 1][k + j + 1], sl[j] + sr[k] + a[i]);
                }
            }
            for (int j = 1; j <= 32; j++) {
                for (int k = j - 1; k; k--) {
                    mxmx[i][k][j] = max(mxmx[i][k][k], mxmx[i][k + 1][j]);
                }
            }
        }
        for (int i = 1; i <= q; i++) {
            ans = 0;
            unsigned long long mx;
            for (int j = 1; j <= n; j++) {
                mx = mxmx[j][ll[i]][rr[i]];
                mx *= (unsigned long long)j;
                ans ^= mx;
            }
            cout << ans << '\n';
        }
        return 0;
    }
    for (int i = 1; i <= n; i++) {
        s[i] = s[i - 1] + a[i];
        build(i);
    }
    for (int i = 1; i <= n; i++) {
        for (int j = i; j <= n; j++) {
            upd(j - i + 1, i, j, s[j] - s[i - 1]);
        }
    }
    for (int i = 1; i <= n; i++) query(i, -1e18);
    for (int i = 1; i <= n; i++) rebuild(i);
    for (int i = 1; i <= q; i++) {
        ans = 0;
        unsigned long long mx;
        for (int j = 1; j <= n; j++) {
            mx = qry(j, ll[i], rr[i]);
            mx *= (unsigned long long)j;
            ans ^= mx;
        }
        cout << ans << '\n';
    }
    return 0;
}
