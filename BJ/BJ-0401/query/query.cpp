

#include <cstdio>
#include <cstring>
#include <algorithm>
#define ll long long
#define ull unsigned long long

using namespace std;

int N;
int A[50009];
ll S[50009];
ll st[50009][16];
ll Mn (int l, int r) {
    int d = __lg(r - l + 1);
    return min(st[l][d], st[r - (1 << d) + 1][d]);
}
int Q;
ll mx[50009];
int q[50009], hh, tt;
ll ans[50009];
ull res;

int main () {
    freopen("query.in", "r", stdin);
    freopen("query.out", "w", stdout);
    scanf("%d", &N);
    for (int i = 1; i <= N; i++) scanf("%d", &A[i]), S[i] = S[i - 1] + A[i];
    memset(st, 0x3f, sizeof(st));
    for (int i = N; i >= 0; i--) {
        st[i][0] = S[i];
        for (int j = 1; (i + (1 << j) - 1) <= N; j++) st[i][j] = min(st[i][j - 1], st[i + (1 << (j - 1))][j - 1]);
    }
    scanf("%d", &Q);
    int l, r, n;
    int tl, tr;
    while (Q--) {
        scanf("%d%d", &l, &r);
        for (int i = 0; i <= N; i++) ans[i] = mx[i] = -1e18;
        ll mn;
        for (int i = l; i <= N; i++) {
            tl = max(i - r, 0), tr = i - l;
            mn = Mn(tl, tr);
            mx[tr + 1] = S[i] - mn;
            for (int j = tl + 1; j <= tr; j++) ans[j] = max(ans[j], S[i] - Mn(tl, j - 1));
        }
        hh = 0, tt = -1;
        for (int i = 1; i <= N; i++) {
            if (hh <= tt && q[hh] <= i - l) hh++;
            while (hh <= tt && mx[q[tt]] <= mx[i]) tt--;
            q[++tt] = i;
            ans[i] = max(ans[i], mx[q[hh]]);
        }
        res = 0;
        for (int i = 1; i <= N; i++) res ^= ((ull)i * (ull)ans[i]);
        printf("%llu\n", res);
    }
    return 0;
}