#include <bits/stdc++.h>
using namespace std;
#define int long long
const int N = 8e3 + 10;

int T, n, m, son[N], siz[N], ans;
vector <int> e[N];

void insert()
{
    for(int i = 1; i <= n; i++)
        e[i].clear();
    cin >> n >> m;
    ans = 0;
    for(int i = 2; i <= n; i++)
    {
        int x;
        cin >> x;
        e[x].push_back(i);
    }
}

void dfs(int x)
{
    siz[x] = 1;
    son[x] = 0;
    siz[0] = 0;
    for(int y : e[x])
    {
        dfs(y);
        if(siz[y] > siz[son[x]])
            son[x] = y;
        siz[x] += siz[y];
    }
}

void cal(int x, int maxl, int l)
{
    // cout << x << " " << maxl << " " << l << '\n';
    ans += maxl;
    if(son[x])
        cal(son[x], max(maxl, l + 1), l + 1);
    for(int y : e[x])
        if(y != son[x])
            cal(y, maxl, 1);
}

void work()
{
    insert();
    dfs(1);
    // for(int i = 1; i <= n; i++)
    //     cout << siz[i] << " " << son[i] << '\n';
    cal(1, 1, 1);
    cout << ans << '\n';
}

signed main()
{
    freopen("tree.out", "w", stdout);
    freopen("tree.in", "r", stdin);
    ios::sync_with_stdio(0);
    cout.tie(0);
    cin.tie(0);
    cin >> T;
    while(T--)
        work();
}