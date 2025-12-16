#include<bits/stdc++.h>
using namespace std;
const int N = 5e4 + 5;
const int N1 = 5e3 + 5;
typedef long long LL;
typedef unsigned long long ULL;
const LL inf = 1e18;
int n, a[N], q;
LL prea[N], tr[4*N], trmax[N1][N1];
ULL ans;
void pushup(int p) {
    tr[p] = max(tr[p*2], tr[p*2+1]);
}
void build(int p, int l, int r) {
    if (l == r) {
        tr[p] = prea[l];
        return;
    }
    int mid = (l + r) / 2;
    build(p*2, l, mid);
    build(p*2+1, mid+1, r);
    pushup(p);
}
LL query(int p, int l, int r, int x, int y) {
    if (l > y || x > r) return -inf;
    if (x <= l && r <= y) return tr[p];
    int mid = (l + r) / 2;
    LL ans = max(query(p*2, l, mid, x, y), query(p*2+1, mid+1, r, x, y));
    pushup(p);
    return ans;
}
int main() {
    freopen("query.in", "r", stdin);
    freopen("query.out", "w", stdout);
    scanf("%d", &n);
    for(int i = 1; i <= n; i++) {
        scanf("%d", &a[i]);
        prea[i] = prea[i-1] + a[i];
    }
    build(1, 1, n);
    memset(trmax, -0x3f, sizeof(trmax));
    for(int i = 1; i <= n; i++) {
        for(int j = i; j <= n; j++) {
            trmax[i][j] = query(1, 1, n, i, j);
        }
    }
    scanf("%d", &q);
    while (q--) {
        ans = 0;
        int l, r; scanf("%d%d", &l, &r);
        for(int i = 1; i <= n; i++) {
            LL nmax = -inf;
            for(int j = max(1, i-r+1); j <= i; j++) {
                int ll = j, rr1 = max(ll+l-1, i), rr2 = min(n, ll+r-1);
                LL res = trmax[rr1][rr2];
                nmax = max(nmax, res-prea[j-1]);
            }
            ans ^= nmax * i;
        }
        cout << ans << '\n';
    }
    return 0;
}
