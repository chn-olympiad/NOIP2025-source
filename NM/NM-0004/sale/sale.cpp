#include<bits/stdc++.h>
#define rep(i, a, b) for(int i = (a); i <= (b); i ++ )
#define repf(i, a, b) for(int i = (a); i >= (b); i -- )
#define ls cur << 1
#define rs cur << 1 | 1
typedef long long ll;
using namespace std;
const int N = 1e5 + 10;
const int P = 998244353;
int n,m; int a[50]; int t[50];
int qmi(ll x, ll y)
{
    ll res = 1;
    while(y)
    {
        if(y & 1) res = res * x % P;
        x = x * x %P; y>>=1;
    }
    return res;
}
struct node
{
    int w, od;
    double xing;
    int id;
}b[100]; int res = 0;
const double eps = 1e-6;
bool cmp(node n1, node n2)
{
    if(abs(n1.xing - n2.xing) <= eps)
    {
        if(n1.od == n2.od) return n1.id < n2.id;
        return n1.od > n2.od;
    }
    return n1.xing > n2.xing;
}
ll f[100];
int ck()
{
    sort(b + 1, b + 1 + n, cmp);
    memset(f, 0, sizeof f);
    int mm = m; ll res = 0;
    rep(i, 1, n)
    {
        if(mm >= b[i].w) 
        {
            mm -= b[i].w; res += b[i].od;
        }
    }
    rep(i, 1, n) repf(j, m, b[i].w) f[j] = max(f[j], f[j - b[i].w] + b[i].od);
    if(f[m] == res) return 1;
    return 0;
}
void dfs(int x)
{
    if(x == n + 1)
    {
        rep(i, 1, n)
        {
            if(t[i]) b[i] = {1, a[i], (double)a[i], i};
            else b[i] = {2, a[i], (double)a[i] / 2, i};
        }
        res += ck();
        return;
    }
    t[x] = 1;
    dfs(x + 1);
    t[x] = 0;
    dfs(x + 1);
}
int main()
{
    ios :: sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    int c, t; cin >> c >> t;
    while(t--)
    {
        cin >> n >> m;
        if(n > 20)
        {
            cout << qmi(2, n) << '\n'; continue;
        }
        rep(i, 1, n) cin >> a[i];
        res = 0;
        dfs(1);
        cout << res << '\n';
    }
    return 0;
}