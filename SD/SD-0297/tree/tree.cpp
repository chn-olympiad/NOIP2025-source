#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

const int N = 1010;
vector<int> g[N];
bitset<25> dp[N];
int siz[N];
int used[N];
int mex(bitset<25> &x)
{
    for (int i = 0; i < 25; i++)
    {
        if (x[i] == 0)
            return i;
    }
    return 50;
}
int anss = 0;
void dfs(int u, int fa, int flg = 1)
{
    int tot = 1;
    // cout<<u<<":"<<flg<<endl;
    for (auto v : g[u])
    {
        if (v != fa)
        {
            if (used[v] == 0 || flg == 0)
            {
                tot += siz[v];
            }
            else
            {
                dfs(v, u);
                dp[u] |= dp[v];
            }
        }
    }
    if (flg)
    {
        for (int i = 0; i < 25; i++)
        {
            if (tot == 0)
                break;
            if (dp[u][i] == 0)
            {
                tot--;
                dp[u][i] = 1;
            }
        }
        // cout<<u<<" "<<mex(dp[u])<<endl;
        anss += mex(dp[u]);
    }
}
void pre(int u, int fa, int flg = 1)
{
    siz[u] = 1;
    // cout<<u<<":"<<flg<<endl;
    for (auto v : g[u])
    {
        if (v != fa)
        {

            pre(v, u, 0);
            siz[u] += siz[v];
        }
    }
}
int main()
{

    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
    int t;
    cin >> t;
    while (t--)
    {
        int n;
        cin >> n;
        int _;
        cin >> _;
        for (int i = 1; i <= n; i++)
        {
            g[i].clear();
            siz[i] = 0;
            dp[i] = 0;
            used[i] = 0;
        }
        for (int i = 2; i <= n; i++)
        {
            int fa;
            cin >> fa;
            g[fa].push_back(i);
        }
        int maxn = 0;
        pre(1,1);
        for (int msk = 0; msk < (1 << (n - 1)); msk++)
        {
            dp[1] = siz[1] = 0;
            for (int i = 2; i <= n; i++)
            {
                used[i] = ((msk >> (i - 2)) & 1);
                dp[i] = 0;
            }
            // cout<<"---------------"<<endl;
            // cout<<"$"<<bitset<5>(msk)<<endl;
            anss = 0;
            dfs(1, 1, 1);
            maxn = max(maxn, anss);
        }
        cout << maxn << endl;
    }
    // cout << "!" << clock();
}
