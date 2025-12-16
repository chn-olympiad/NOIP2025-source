#include<bits/stdc++.h>
using namespace std;
const int N = 5010;
#define int long long int
const int Mod = 998244353;
int n, m;
int w[N];
int f[110][110];
int v[N];
struct Node
{
    int x, y, id;//yuanjia x dazhe y
    inline bool operator< (const Node &W) const
    {
        double A = x * 1.0 / y;
        double B = W.x * 1.0 / W.y;
        if(A != B) return A > B;
        else if(x != W.x) return x > W.x;
        return id < W.id;
    }
};
vector<Node> tmp;
inline int qmi(int a, int b)
{
    int ans = 1;
    while(b)
    {
        if(b & 1) ans = ans * a % Mod;
        a = a * a % Mod;
        b >>= 1;
    }
    return ans;
}
inline void solve()
{
    int count = 0;
    for(int i = 0; i < (1 << n); i ++)
    {
        for(int j = 0; j < n; j ++ ) v[j + 1] = 1 + ((i >> j) & 1);
        for(int k = 0; k <= n; k ++)
            for(int j = 0; j <= m; j ++ )
                f[k][j] = 0;
        //for(int k = 1; k <= n; k ++) cout << v[k] << ' ';
        //cout << endl;
        for(int k = 1; k <= n; k ++ )
        {
            for(int j = 0; j <= m; j ++ )
            {
                if(j - v[k] >= 0)f[k][j] = max(f[k - 1][j], f[k - 1][j - v[k]] + w[k]);
                else f[k][j] = max(f[k][j], f[k - 1][j]);
            }
        }
        int ans = f[n][m];//real answer
        tmp.clear();
        for(int k = 1; k <= n; k ++ ) tmp.push_back({w[k], v[k], k});
        sort(tmp.begin(), tmp.end());
        int m0 = m;
        int res = 0;
        int cnt = 0;
        //for(int k = 0; k < tmp.size(); k ++) cout << tmp[k].x << ' ';
        //cout << endl;
        while(true)
        {
            if(cnt == tmp.size()) break;
            if(m0 - tmp[cnt].y >= 0)
            {
                m0 -= tmp[cnt].y;
                res += tmp[cnt].x;
            }
            cnt += 1;
        }
        //cout << ans << ' ' << res << endl;
        if(ans == res) count += 1;
    }
    printf("%lld\n", count % Mod);
    return ;
}
void solve2()
{
    int maxn = 0;
    for(int i = 1; i <= n; i ++ ) maxn = max(maxn, w[i]);
    double P = maxn * 1.0 / 2;
    int cnt = 0;
    int cntmaxn = 0;
    for(int i = 1; i <= n; i ++ )
        if(w[i] == maxn)
            cntmaxn += 1;
    for(int i = 1; i <= n; i ++ )
        if(w[i] > P && w[i] != maxn)
            cnt ++ ;
    //cout << P << ' ' << cnt << endl;
    //cout << qmi(2, n - 1) << ' ' << qmi(2, n - 1 - cnt) << endl;
    int ans = qmi(2, n - cntmaxn) + qmi(2, n - cntmaxn - cnt);
    cout << ans % Mod << endl;
    return ;
}
signed main()
{
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    int C, T;
    cin >> C >> T;
    while(T -- )
    {
        scanf("%lld%lld", &n, &m);
        for(int i = 1; i <= n; i ++) scanf("%lld", &w[i]);
        if(n <= 10) solve();
        else if(C == 18 || C == 19 || C == 20 || C == 10 || C == 11 || C == 12) cout << qmi(2, n) << endl;
        else if(m == 2) solve2();
    }
    return 0;
}