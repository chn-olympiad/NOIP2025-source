#include<bits/stdc++.h>
using namespace std;

typedef long long LL;
const int N = 1e5 + 10;
int a[N], b[N];
int n;
LL m;

int main()
{
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    cin >> n >> m;
    LL ans = 0;
    int minv = 2e9;
    for(int i = 1; i <= n; i ++)
    {
        scanf("%d%d", &a[i], &b[i]);
        minv = min(minv, a[i] + b[i]);
    }
    LL sum = 0;
    sort(a + 1, a + 1 + n);
    ans = m / minv * 2;
    for(int i = 1; i <= n; i ++)
    {
        sum += a[i];
        ans = max(ans, (m - sum) / minv * 2 + i);
    }
    printf("%lld\n", ans);
    return 0;
}