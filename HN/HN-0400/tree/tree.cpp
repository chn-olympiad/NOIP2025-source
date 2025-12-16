#include <bits/stdc++.h>
using namespace std;

const int N = 8e3+5;
int T,n,fa_t[N],tim,dfn[N],a[N],out[N],id[N],ans = 0;
vector<int>tree[N];
bool vis[N];

void dfs(int x,int fa)
{
    dfn[x] = ++tim;
    id[tim] = x;
    for(auto v:tree[x])
    {
        if(v == fa) continue;
        dfs(v,x);
    }
    out[x] = tim;
    return;
}

int get_ans()
{
    int the_ans = 0;
    for(int u = 1;u <= n;u++)
    {
        for(int i = 0;i < n;i++) vis[i] = 0;
        for(int j = dfn[u];j <= out[u];j++)
        {
            int v = id[j];
            vis[a[v]] = 1;
        }
        for(int j = 0;j <= n;j++)
        {
            if(vis[j] == 0)
            {
                the_ans += j;
                break;
            }
        }
    }
    return the_ans;
}

void dfs2(int steps)
{
    if(steps > n)
    {
        ans = max(ans,get_ans());
        return;
    }
    for(int the_num = 0;the_num < n;the_num++)
    {
        a[steps] = the_num;
        dfs2(steps+1);
    }
    return;
}

int main()
{
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    cin >> T;
    while(T--)
    {
        cin >> n;
        for(int i = 1;i <= n;i++) tree[i].clear();
        for(int u = 2;u <= n;u++)
        {
            cin >> fa_t[u];
            tree[fa_t[u]].push_back(u);
            tree[u].push_back(fa_t[u]);
        }
        tim = 0;
        ans = 0;
        dfs(1,0);
        dfs2(1);
        cout << ans << '\n';
    }
    return 0;
}
