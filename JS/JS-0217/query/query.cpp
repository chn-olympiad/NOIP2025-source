#include<bits/stdc++.h>
using namespace std;
int n, q;
typedef long long ll;
const int MAXN = 5e4 + 10;
int a[MAXN];
ll sum[MAXN];
ll st[15][MAXN];
void chkmax(ll &x, ll y)
{
    x = max(x, y);
}
void modify(int l, int r, ll d)
{
    int p = __lg(r - l + 1);
    st[p][l] = max(st[p][l], d);
    st[p][r - (1 << p) + 1] = max(st[p][r - (1 << p) + 1], d);
    //cout << l << ' ' << r << ' ' << d << '\n';
}
typedef unsigned long long ull;
int main()
{
    freopen("query.in", "r", stdin);
    freopen("query.out", "w", stdout);
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);
    cin >> n;
    for(int i = 1; i <= n; ++i) cin >> a[i];
    for(int i = 1; i <= n; ++i) sum[i] = sum[i - 1] + a[i];
    cin >> q;
    while (q--)
    {
        int l, r;
        cin >> l >> r;
        for(int i = 0; i < 15; ++i) for(int j = 1; j <= n; ++j) st[i][j] = -1e18;
        for(int i = 1; i <= n; ++i)
        {
            for(int j = max(1, i - r + 1); j <= i - l + 1; ++j) modify(j, i, sum[i] - sum[j - 1]);
        }
        for(int i = 14; i; --i)
        {
            for(int j = 1; j <= n; ++j) 
            {
                chkmax(st[i - 1][j], st[i][j]);
                chkmax(st[i - 1][j + (1 << (i - 1))], st[i][j]);
            }
        }
        ull ans = 0;
        for(int i = 1; i <= n; ++i)
        {
            //cout << st[0][i] << ' ';
            ans ^= (ull)i * st[0][i];
        }
        //cout << '\n';
        cout << ans << '\n';
    }
    return 0;
}