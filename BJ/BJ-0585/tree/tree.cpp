#include <bits/stdc++.h>

using namespace std;
const int MAXN = 8002;

int T,n,m;
vector <int> links[MAXN];

int Get(int pp)
{
    for(int i = 0;i <= n;i++)
        if((pp & (1 << i)) == 0)
            return i;
    return n + 1;
}

int sum;
int a[MAXN];
int Dfs2(int u,int father)
{
    int pp = (1 << a[u]);
    auto &link = links[u];
    for(auto v : link)
    {
        if(v == father)
            continue;
        pp |= Dfs2(v,u);
    }
    
    sum += Get(pp);
    return pp;
}

int ans;
void Dfs(int step)
{
    if(step == n + 1)
    {
        sum = 0;
        int ttttt = Dfs2(1,0);
        ans = max(ans,sum);
        return;
    }

    for(int i = 0;i < n;i++)
    {
        a[step] = i;
        Dfs(step + 1);
        a[step] = 0;
    }
}

int maxd;
int dep[MAXN];
void Init(int u,int father)
{
    dep[u] = dep[father] + 1;
    auto &link = links[u];
    for(auto v : link)
    {
        if(v == father)
            continue;
        Init(v,u);
    }
}

int Dfs3(int u,int father)
{
    int cc = 0;
    auto &link = links[u];
    if(dep[u] + 1 == maxd)
    {
        for(auto v : link)
        {
            if(v == father)
                continue;
            a[v] = ++cc;
        }
        return cc + 1;
    }

    for(auto v : link)
    {
        if(v == father)
            continue;
        cc = max(cc,Dfs3(v,u));
    }
    
    a[u] = cc;
    return cc;
}

void Clear()
{
    maxd = ans = 0;
    for(int i = 0;i <= n;i++)
        dep[i] = a[i] = 0;
    for(int i = 0;i <= n;i++)
        links[i].clear();
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(0),cout.tie(0);
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);

    cin >> T;
    while(T--)
    {
        Clear();
        cin >> n >> m;
        for(int i = 2;i <= n;i++)
        {
            int v;
            cin >> v;
            links[i].push_back(v);
            links[v].push_back(i);
        }

        if(n <= 7)
        {
            Dfs(1);
            cout << ans << '\n';
            continue;
        }

        Init(1,0);
        for(int i = 1;i <= n;i++)
            maxd = max(maxd,dep[i]);
        sum = 0;
        int ttttt = Dfs3(1,0);
        int tttttt = Dfs2(1,0);
        cout << sum << '\n';
    }

    return 0;
}
