#include<bits/stdc++.h>
using namespace std;
const int maxn = 5005;
const int mod = 998244353;
int arr[maxn];
int n, m;
long long c(int p, int k)
{
    long long cnta = 1, cntb = 1;
    for (int i = 2; i <= p; i++) cnta = cnta * i;
    for (int i = 2; i <= p - k; i++) cntb *= i;
    return cnta / cntb % mod;
}
void solve()
{
    scanf("%d%d", &n, &m);
    for (int i = 1; i <= n; i++) scanf("%d", &arr[i]);
    sort(arr + 1, arr + n + 1);
    bool is_18 = 1;
    for (int i = 1; i < n; i++)
    {
        is_18 &= (bool)(arr[i] == arr[i + 1]);
    }
    if (is_18)
    {
        printf("%lld\n", (1 << n) % mod);
        return;
    }
    long long ans = 0;
    for (int k = 0; k <= m / 2; k++)
    {
        int t = m - k * 2;
        if (k && arr[k] / 2 < arr[k + t + 1]) continue;s
        int p = k;
        while (arr[p] / 2 > arr[k + t + 1]) p++;
        ans = (ans + (1 << (n - k - t) % mod * c(p, k) % mod)) % mod;
    }
    printf("%lld\n", ans);
}
int main()
{
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    int c, t;
    scanf("%d%d", &c, &t);
    while(t--)
    {
        solve();
    }
    return 0;
}
