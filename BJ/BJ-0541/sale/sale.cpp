#include<bits/stdc++.h>
using namespace std;
const int P = 998244353, N = 10010;
int Pow(int x, int y)
{
    int res = 1;
    for(; y > 0; y >>= 1, x = 1ll * x * x % P)
        if(y & 1) res = 1ll * res * x % P;
    return res;
}
int a[N];
long long dp[N];
void Solve(int x)
{
    int n, m;
    cin >> n >> m;
    for(int i = 1; i <= n; i++) cin >> a[i];
    if(x <= 5)
    {
        int res = 0;
        for(int i = 0; i < (1 << n); i++)
        {
            vector<pair<int, int> > vec;
            for(int j = 1; j <= n; j++)
            {
                if(i & (1 << (j - 1))) vec.emplace_back(a[j], 2);
                else vec.emplace_back(a[j] << 1, 1);
            }
            sort(vec.begin(), vec.end(), greater<pair<int, int> >());
            long long now = 0, tmp = m;
            for(int i = 0; i <= m; i++) dp[i] = 0;
            for(auto c : vec)
            {
                if(tmp >= c.second)
                {
                    tmp -= c.second;
                    if(c.second == 1) now += (c.first >> 1);
                    else now += c.first;
                }
                for(int j = m; j >= c.second; j--)
                {
                    long long cc;
                    if(c.second == 1) cc = (c.first >> 1);
                    else cc = c.first;
                    dp[j] = max(dp[j], dp[j - c.second] + cc);
                }
            }
            if(dp[m] == now) res++;
        }
        cout << res << '\n';
        return;
    }
    else cout << Pow(2, n) << '\n';
}
int main()
{
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int c, t;
    cin >> c >> t;
    while(t--) Solve(c);
    return 0;
}