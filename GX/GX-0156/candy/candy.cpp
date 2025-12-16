#include <bits/stdc++.h>
#define ll long long
using namespace std;
const int N = 1e5 + 5;
int n, i = 1;
ll m, ans, a[N], b[N], cnt, j, maxa;
int readi()
{
    char c = getchar();
    int res = 0;
    while(c < '0' || c > '9') c = getchar();
    while(c >= '0' && c <= '9') res = res * 10 + c - '0', c = getchar();
    return res;
}
ll readll()
{
    char c = getchar();
    ll res = 0;
    while(c < '0' || c > '9') c = getchar();
    while(c >= '0' && c <= '9') res = res * 10 + c - '0', c = getchar();
    return res;
}
int main()
{
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    n = readi(), m = readll();
    for(int x = 1; x <= n; x++) a[x] = readll(), b[x] = readll(), i = (a[x] + b[x] < a[i] + b[i] ? x : i);
    // printf("min: %d, %lld + %lld = %lld\n", i, a[i], b[i], a[i] + b[i]);
    j = a[i] + b[i];
    cnt = m / j;
    maxa = ans = cnt * 2ll;
    m -= cnt * j;
    sort(a + 1, a + 1 + n);
    for(int x = 1; x <= n; x++)
    {
        if(a[x] >= j) break;
        ll aa = min(cnt, (a[x] - m + j - 1) / j);
        m += aa * j;
        cnt -= aa;
        ans -= aa * 2ll;
        // printf("a[%d] = %lld aa = %lld, m = %lld, cnt = %lld\n", x, a[x], aa, m, cnt);
        if(m >= a[x]) m -= a[x], ++ans;
        maxa = max(maxa, ans);
    }
    // printf("m = %lld\n", m);
    printf("%lld\n", maxa);
    return 0;
}