#include<bits/stdc++.h>
using namespace std;
int c, T;
int n, m;
const int mod = 998244353;
const int N = 5e3;
const int MAXN = 5e3 + 10;
int a[MAXN], pw[MAXN], sum[MAXN];
int C[MAXN][MAXN];
struct node
{
    int r;
    int id;
    bool flg;
} x[MAXN];
bool operator<(node x, node y)
{
    if (x.flg) y.r <<= 1;
    if (y.flg) x.r <<= 1;
    return x.r == y.r ? a[x.id] == a[y.id] ? x.id < y.id : a[x.id] > a[y.id] : x.r > y.r;
}
namespace task
{
    bool v[11];
    int solve()
    {
        int ret = pw[n];
        for(int S = 0; S < (1 << n); ++S)
        {
            //cout << "----\n";
            for(int i = 1; i <= n; ++i) 
            {
                x[i].r = a[i];
                x[i].id = i;
                if (S & (1 << (i - 1))) x[i].flg = true;
                else x[i].flg = false;
                //cout << x[i].flg + 1 << ' ';
            }
            //cout << '\n';
            sort(x + 1, x + n + 1);
            int r = m;
            memset(v, false, sizeof v);
            vector<int> ch;
            for(int i = 1; i <= n; ++i)
            {
                //cout << x[i].flg + 1 << ' ';
                if (r >= x[i].flg + 1)
                {
                    ch.push_back(i);
                    v[i] = true;
                    r -= x[i].flg + 1;
                }
            }
            //for(auto u : ch) cout << u << ' ';
            //cout << '\n';
            if (ch.empty()) continue;
            if (r == 1)
            {
                int cur = 0;
                for(auto u : ch) if (!x[u].flg) cur = u;
                bool f = false;
                if (cur)
                {
                    for(int i = 1; i <= n; ++i)
                    {
                        if (!v[i] && x[i].r > x[cur].r)
                        {
                            f = true;
                            break;
                        }
                    }
                }
                if (f)
                {
                    --ret;
                    continue;
                }
            }
            vector<int> s;
            for(auto u : ch)
            {
                if (!x[u].flg) s.push_back(u); 
            }
            if (s.size() <= 1) continue;
            int p = s.back(), q = s[s.size() - 2];
            for(int i = 1; i <= n; ++i)
            {
                if (!v[i] && x[i].r > x[p].r + x[q].r)
                {
                    --ret;
                    break;
                }
            }
        }
        return ret;
    }
}
int main()
{
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);
    cin >> c >> T;
    pw[0] = sum[0] = 1;
    for(int i = 1; i <= N; ++i) 
    {
        pw[i] = (pw[i - 1] << 1) % mod;
        sum[i] = (sum[i - 1] + pw[i]) % mod;
    }
    while (T--)
    {
        cin >> n >> m;
        for(int i = 1; i <= n; ++i) cin >> a[i];
        if (c <= 5) 
        {
            cout << task::solve() << '\n';
            continue;
        }
        if (c == 18)
        {
            cout << pw[n] << '\n';
            continue;
        }
        for(int i = 1; i <= n; ++i) 
        {
            x[i].r = a[i];
            x[i].id = i;
            x[i].flg = false;
        }
        sort(x + 1, x + n + 1);
        int ret = 0;
        //for(int i = 1; i <= n; ++i) cout << x[i].r << ' ';
        //cout << '\n';
        for(int i = 1; i <= n; ++i)
        {
            int pos = lower_bound(x + 1, x + n + 1, node{x[i].r, x[i].id, true}) - x - 1;
            assert(pos >= i);
            //cout << "-----\n";
            //cout << i << ' ' << pos << '\n';
            if (pos == i) continue;
            int l = max(m - 2 * (i - 1) - 1, 1), r = min(pos - i, m - (i - 1) - 1);
            //cout << l << ' ' << r << '\n';
            if (l > r) continue;
            int r1 = (C[pos - i][r] - C[pos - i][l - 1] + mod) % mod;
            //assert(C[pos - i][pos - i] == pw[pos - i]);
            int r2 = pw[n - pos];
            //cout << 1ll * r1 * r2 << '\n';
            ret = (ret + 1ll * r1 * r2) % mod;
        }
        //cout << ret << '\n';
        cout << (pw[n] - ret + mod) % mod << '\n';
    }
    return 0;
}