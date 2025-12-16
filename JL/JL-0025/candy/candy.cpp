// A
// expect pts = 65 + 5
// expect diff = yellow ~ green

/*
分组背包试一试。
行，几百年没写分组背包了还能调出来也算你牛。
这样是65啊。好低啊。

这题的大众分应该是100，所以我剩下的部分分得尽可能打多一点。
唉这题的变形我写过的啊！！！这不就是一本通的那道钓鱼吗。当时为什么不再多研究研究。
圈老师保佑我钧哥保佑我咋克保佑我jls保佑我yummy保佑我花老师保佑我强老师保佑我小王保佑我。

一个半小时打出来70。比去年强点了。
行，至少我写出了一个很好用的拍子。

*/

#include <bits/stdc++.h>
using namespace std;
typedef long long LL;
const int maxn = 1e3+10, maxm = 1e4+10;
const LL realmaxn = 1e3, realmaxm = 1e4;

int n, m;
int s[maxn];
LL a[maxn], b[maxn];
LL v[maxn][maxm], w[maxn][maxm];
//LL f[maxn][maxm];
LL f[maxm];

void fastio()
{
    ios::sync_with_stdio(false); cin.tie(nullptr);
}

void fileio()
{
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
}

void sol_spe()
{
    LL ans = 0;
    sort(a+1, a+1+n);
    ans += m / a[1];
    m %= a[1];
    for(int i = 1 ; i <= n ; i ++)
        if(m >= a[i])
            ans ++, m -= a[i];
    cout << ans;
    exit(0);
}

void init()
{
    cin >> n >> m;
    bool is_spe = 1;
    for(int i = 1 ; i <= n ; i ++)
    {
        cin >> a[i] >> b[i];
        if(a[i] != b[i])
            is_spe = 0;
    }
    if(is_spe && n > realmaxn && m > realmaxm)
        sol_spe();

    for(int i = 1 ; i <= n ; i ++)
    {
        bool flag = 0;
        while(v[i][s[i]-1] <= m)
        {
            s[i] ++;
            //cout << v[i][s[i]-1] << ' ';
            if(!flag)
            {
                v[i][s[i]] = a[i] + v[i][s[i]-1];
                w[i][s[i]] = w[i][s[i]-1] + 1;
            }
            else
            {
                v[i][s[i]] = b[i] + v[i][s[i]-1];
                w[i][s[i]] = w[i][s[i]-1] + 1;
            }
            flag ^= 1;
        }
    }
}

void debug(int opt)
{
    cout << endl;
    if(opt == 1)
    {
        for(int i = 1 ; i <= n ; i ++)
        {
            for(int j = 1 ; j <= s[i] ; j ++)
                cout << w[i][j] << ' ' << v[i][j] << endl;
            cout << endl;
        }
    }

}

void solve()
{
    for(int i = 1 ; i <= n ; i ++)
    {
        for(int k = 1 ; k <= s[i] ; k ++)
        {
            for(int j = m ; j >= v[i][k] ; j --)
               f[j] = max(f[j], f[j-v[i][k]]+w[i][k]);
        }
    }
}

signed main()
{
    fastio();
    fileio();
    init();
    //debug(1);
    solve();
    cout << f[m];
    return 0;
}
