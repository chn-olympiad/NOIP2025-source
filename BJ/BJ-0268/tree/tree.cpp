#include<bits/stdc++.h>
using namespace std;
const int N = 1e5+5;
#define F(i,l,r) for(int i = l;i<=r;i++)
#define LL long long
vector <int> e[N];
bool vis[N],st[105][105];
int n,m,p,mx,t,val[N],a[N];
LL ans;
LL calc(int x)
{
    LL s = 0;
    for(int y:e[x])
    {
        s += calc(y);
        for(int i = 0;i<=n;i++)
            st[x][i] |= st[y][i];
    }
    st[x][a[x]] = 1;
    for(int i = 0;i<=n;i++)
        if(!st[x][i])
        {
            val[x] = i;
            break;
        }
    s += val[x];
    return s;
}
void dfs(int x)
{
    if(x > n)
    {
        for(int i = 0;i<=n;i++)
            for(int j = 0;j<=n;j++)st[i][j] = 0;
        ans = max(ans,calc(1));
        return;
    }
    for(int i = 0;i<n;i++)
    {
        a[x] = i;
        dfs(x+1);
    }
}
int main()
{
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    cin>>t;
    while(t--)
    {
        cin>>n>>m;
        for(int i = 1;i<=n;i++) e[i].clear();
        for(int i = 2;i<=n;i++)
        {
            cin>>p;
            e[p].push_back(i);
        }
        if(m == 1)
        {
            cout << n << '\n';
            continue;
        }
        else
        {
            ans = -1e18;
            dfs(1);
            cout << ans << '\n';
        }
    }
    return 0;
}