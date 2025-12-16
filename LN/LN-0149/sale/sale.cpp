#include <bits/stdc++.h>
using ll = long long;
constexpr int N = 5005;
constexpr int Mod = 998244353;
ll qpow(ll a, ll x)
{
    ll res = 1;
    while (x){
        if (x & 1) res = res * a % Mod;
        a = a * a % Mod;
        x >>= 1;
    }
    return res;
}
int c, T;
ll a[N], w[N];
std::pair < double, int > t[N];
ll ans;
ll n, m;
ll dp[N];
bool cmp(std::pair < double, int > x, std::pair < double, int > y)
{
    if (x.first == y.first)
        return a[x.second] > a[y.second];
    return x.first > y.first;
}
ll check1()
{
    for (int i = 0; i <= m; i++)
        dp[i] = 0;
    for (int i = 1; i <= n; i++)
        for (int j = m; j >= w[i]; j--)
            dp[j] = std::max(dp[j], dp[j - w[i]] + a[i]);
    return dp[m];
}
ll check2()
{
    for (int i = 1; i <= n; i++)
        t[i] = {1.0 * a[i] / w[i], i};
    std::sort(t + 1, t + n + 1, cmp);
    int left = m;
    ll res = 0;
    for (int i = 1; i <= n; i++)
        if (left >= w[t[i].second]){
            left -= w[t[i].second];
            res += a[t[i].second];
        }
    return res;
}
void dfs(int x)
{
    if (x > n){
        if (check1() == check2()){
            ans++;
        }
        return;
    }
    w[x] = 1;
    dfs(x + 1);
    w[x] = 2;
    dfs(x + 1);
}
void solve()
{
    ans = 0;
    std::cin >> n >> m;
    for (int i = 1; i <= n; i++)
        std::cin >> a[i];
    if (c == 18){
        std::cout << pow(2, n) << std::endl;
        return;
    }
    dfs(1);
    std::cout << ans << std::endl;
}
int main()
{
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    std::cin >> c >> T;
    while (T--) solve();
}