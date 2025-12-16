#include <iostream>
#include <algorithm>
#include <cstring>

using namespace std;
typedef long long LL;
typedef unsigned long long ULL;

const int N = 200005;

int n, a[N];
int q;
LL s[N];
LL maxn[N];
int que[N], hh, tt;
LL val[N];

void solve1(int l, int r) {
    for (int i = 1; i <= n; i ++ ) maxn[i] = -0x3f3f3f3f3f3f3f3f;
    for (int len = l; len <= r; len ++ ) {
        for (int i = 1; i + len - 1 <= n; i ++ ) {
            int j = i + len - 1;
            LL sum = s[j] - s[i - 1];
            for (int k = i; k <= j; k ++ ) maxn[k] = max(maxn[k], sum);
        }
    }
    ULL ans = 0;
    for (int i = 1; i <= n; i ++ ) ans ^= (ULL) i * maxn[i];
    printf("%llu\n", ans);
}

void solve2(int l) {
    // for (int i = n + 1; i <= n + l - 1; i ++ ) s[i] = s[i - 1];
    for (int i = l; i <= n; i ++ ) val[i - l + 1] = s[i] - s[max(0, i - l)];
    // for (int i = l; i <= n; i ++ ) printf("%lld\n", val[i - l + 1]);
    hh = 0, tt = -1;
    for (int i = 1; i <= n; i ++ ) {
        if (hh <= tt && que[hh] <= i - l) hh ++ ;
        while (hh <= tt && val[que[tt]] <= val[i]) tt -- ;
        que[ ++ tt] = i;
        maxn[i] = val[que[hh]];
    }
    ULL ans = 0;
    for (int i = 1; i <= n; i ++ ) ans ^= (ULL) i * maxn[i];
    printf("%llu\n", ans);
    for (int i = l; i <= n; i ++ ) val[i - l + 1] = -0x3f3f3f3f3f3f3f3f;
}

int main(){
    freopen("query.in", "r", stdin);
    freopen("query.out", "w", stdout);
    memset(val, -0x3f, sizeof val);
    scanf("%d", &n);
    for (int i = 1; i <= n; i ++ ) scanf("%d",&a[i]), s[i] = s[i - 1] + a[i];
    scanf("%d", &q);
    while (q -- ) {
        int l, r;
        scanf("%d%d", &l, &r);
        if (l == r) solve2(l);
        else solve1(l, r);
    }
}