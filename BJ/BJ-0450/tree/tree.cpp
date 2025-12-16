#include <bits/stdc++.h>
using namespace std;
#define int long long
#define FILE_IO
// BF
const int inf=0x3f3f3f3f3f3f3f3fll;
int t,n,m;
vector<int> e[8005];
int f[25][2000005],g[2000005];
void dfs(int u,int fa)
{
    for(int i=0;i<(1<<n);i++)
        f[u][i]=(__builtin_popcount(i)==1?0:-inf);
    for(int v:e[u])
        if(v!=fa)
        {
            dfs(v,u);
            for(int i=0;i<(1<<n);i++)
                g[i]=f[u][i];
            for(int i=0;i<(1<<n);i++)
                for(int j=0;j<(1<<n);j++)
                    if(f[u][i]>-inf&&f[v][j]>-inf)
                        f[u][i|j]=max(f[u][i|j],g[i]+f[v][j]);
        }
    for(int i=0;i<(1<<n);i++)
        if(f[u][i]>-inf)
        {
            int now=0;
            while(i&(1<<now))
                now++;
            f[u][i]+=now;
        }
}
signed main()
{
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    #ifdef FILE_IO
    freopen("tree.in","r",stdin),freopen("tree.out","w",stdout);
    #endif // FILE_IO
    cin>>t;
    while(t--)
    {
        cin>>n>>m;
        for(int i=1;i<=n;i++)
            e[i].clear();
        for(int i=2;i<=n;i++)
        {
            int p;
            cin>>p;
            e[p].push_back(i),e[i].push_back(p);
        }
        dfs(1,0);
        int ans=0;
        for(int i=0;i<(1<<n);i++)
            ans=max(ans,f[1][i]);
        cout<<ans<<endl;
    }
    return 0;
}
