#include<bits/stdc++.h>
using namespace std;
#define up(s, e, i) for(int i = (s); i <= (e); i++)
#define down(s, e, i) for(int i = (s); i >= (e); i--)
#define all(x) x.begin(), x.end()
#define endl '\n'

namespace Main
{
    const int N = 8010;
    int n, m;
    vector<int> g[N];
    namespace X1
    {
        int f[20][1 << 18];
        void dfs(int o)
        {
            
        }
    };
    namespace X2
    {
        int siz[N];
        int f[N][N], premx[N][N];
        int h[N];
        void dfs(int o)
        {
            siz[o] = 1;
            for(auto i: g[o]) dfs(i), siz[o] += siz[i];
            up(0, n, i) f[o][i] = -0x3f3f3f3f;
            f[o][siz[o]] = siz[o];
            for(auto i: g[o])
            {
                up(1, n, j)
                {
                    up(1, n, p) h[p] = -0x3f3f3f3f;
                    h[0] = f[i][j];
                    up(0, (int)g[o].size() - 1, k) if(g[o][k] != i)
                    {
                        int val = premx[g[o][k]][j], sz = siz[g[o][k]];
                        down(n, 0, p) h[p] = max(h[p] + val, p >= sz ? h[p - sz] : -0x3f3f3f3f);
                    }
                    up(0, n, k) f[o][j + k + 1] = max(f[o][j + k + 1], h[k] + (j + k + 1));
                }
            }
            // cout<<"*"<<o<<endl;
            // up(1, n, i) cout << f[o][i]<<" ";
            // cout << endl;
            up(1, n, i) premx[o][i] = max(premx[o][i - 1], f[o][i]);
        }
        void solve()
        {
            dfs(1);
            int ans = -0x3f3f3f3f;
            up(1, n, i) ans = max(ans, f[1][i]);
            cout << ans << endl;
        }
    };
    void solve()
    {
        cin >> n >> m;
        up(1, n, i) g[i].clear();
        up(2, n, i)
        {
            int x;
            cin >> x;
            g[x].push_back(i);
        }
        X2::solve();
    }
    void main()
    {
        freopen("tree.in", "r", stdin);
        freopen("tree.out", "w", stdout);
        ios::sync_with_stdio(0);
        cin.tie(0), cout.tie(0);
        int T;cin>>T;while(T--)solve();
    }
}

int main()
{
    Main::main();
    return 0;
}

// g++ tree.cpp -o exe -O2 -std=c++14 && ./exe