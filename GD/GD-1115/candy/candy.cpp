#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N = 1e5 + 10;
inline int read()
{
    int s = 0, w = 1;
    char ch = getchar();
    while(ch < '0' || ch > '9')
    {
        if(ch == '-') w = -1;
        ch = getchar();
    }
    while('0' <= ch && ch <= '9') s = (s << 1) + (s << 3) + (ch ^ 48), ch = getchar();
    return s * w;
}
int n, m;
struct node
{
    int a, b;
}a[N];
bool cmp(node a, node b)
{
    if(a.a == b.a) return a.b > b.b;
    return a.a < b.a;
}
signed main()
{
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    n = read(), m = read();
    for(int i = 1; i <= n; i++) a[i] = {read(), read()};
    sort(a + 1, a + n + 1, cmp);
    int mn = 1e10, idx = 0;
    for(int i = 1; i <= n; i++) if(a[i].a + a[i].b < mn) mn = a[i].a + a[i].b, idx = i;

    int num = (m / mn) * 2, res = m % mn;
    int fl = 2;
    int ans = 0;
    for(int T = 0; T <= 100; T++)
    {
        int now = res, cnt = 0;
        for(int i = 1; i <= n; i++)
        {
            if(i == idx) continue;
            if(now >= a[i].a) now -= a[i].a, cnt++;
            else break;
        }
        ans = max(ans, num + cnt);
        num--, res += (fl == 2 ? a[idx].b : a[idx].a);
        fl = 3 - fl;
    }
    printf("%lld\n", ans);
    return 0;
}
