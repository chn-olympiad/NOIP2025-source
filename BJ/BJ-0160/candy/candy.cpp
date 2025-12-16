#include <iostream>
#include <cstdio>
#include <stack>
#include <algorithm>
#define int long long

using namespace std;

const int N = 1e5 + 5, INF = 1e18;
int n, m, ans, a[N], mn = INF;
stack <int> q;

signed main()
{
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    scanf("%lld %lld", &n, &m);
    for(int i = 1, x;i <= n;i++)
    {
        scanf("%lld %lld", &a[i], &x);
        mn = min(mn, a[i] + x);
    }
    sort(a + 1, a + n + 1);
    for(int i = 1;i <= n;i++)
    {
        if(a[i] * 2 > mn || a[i] > m)
            break;
        //printf("add:%lld\n", a[i]);
        m -= a[i], ans++;
        q.push(a[i]);
    }
    int k = m / mn;
    ans += k * 2;
    m -= k * mn;
    while(!q.empty() && m + q.top() >= mn)
    {
        //printf("del:%lld\n", q.top());
        ans++, m = m + q.top() - mn;
        q.pop();
    }
    printf("%lld\n", ans);
    return 0;
}
