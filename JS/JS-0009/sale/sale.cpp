#include<bits/stdc++.h>
#define mod 998244353
#define M 5005
#define int long long
using namespace std;
int qpow(int x, int ti)
{
    int ret = 1;
    while(ti)
    {
        if(ti & 1) ret = ret * x % mod;
        x = x * x % mod;
        ti >>= 1;
    }
    return ret;
}
int C1[M][M], pw2[M], sum[M];
void init()
{
    for(int i = 0; i < M; i++)
    {
        C1[i][0] = 1;
        for(int j = 1; j <= i; j++) C1[i][j] = (C1[i - 1][j - 1] + C1[i - 1][j]) % mod;
    }
    pw2[0] = 1;
    for(int i = 1; i < M; i++) pw2[i] = pw2[i - 1] * 2 % mod;
    sum[0] = 1;
    for(int i = 1; i < M; i++) sum[i] = (sum[i - 1] + pw2[i - 1]) % mod;
}
int C(int x, int y)
{
    if(x < y || x < 0 || y < 0) return 0;
    return C1[x][y];
}
int n, m, a[M];
void solve()
{
    cin >> n >> m;
    for(int i = 1; i <= n; i++) cin >> a[i];
    sort(a + 1, a + n + 1);
    reverse(a + 1, a + n + 1);
    //cout << n << '\n';
    int ans = pw2[n];
    for(int i = 1, j = 1; i <= n; i++)
    {
        while(j <= n && a[i] * 2 <= a[j]) j++;
        int nps = i;
        for(int k = j; k < i; k++)
        {
            if(a[i] >= a[k]) break;
            while(nps <= n && a[i] + a[nps] >= a[k]) nps++;
            //if(k < i)
            //{
                int nd = m - 2 - (i - 2), coef = C(i - 2, m - k - 1);//C(k - 1, nd);
                //for(int x = 0; x < k; x++) (coef += C(k - 1, x) * C(i - k - 1, x + i - m)) %= mod;
                if(coef) (ans += mod - coef * sum[n - nps + 1] % mod) %= mod;
            //}
            /*
            if(k > i)
            {
                int nd = m - 2 - (k - i - 1) * 2 - (i - 1), coef = C(i - 1, nd);
                if(coef) (ans += mod - coef * sum[n - nps + 1] % mod) %= mod;
            }*/
            //cout << i << ' ' << j << ' ' << k << ' ' << ans << ' ' << coef << ' ' << nd << ' ' << nps << '\n';
        }
        //cout << i << ' ' << j << ' ' << ans << '\n';
    }
    cout << ans << '\n';
}
signed main()
{
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);
    int c, T;
    cin >> c >> T;
    init();
    while(T--) solve();
    return 0;
}
