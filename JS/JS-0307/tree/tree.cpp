#include<bits/stdc++.h>
using namespace std;
const int N=8005;
vector<int> g[N];
int n,m;
long long a[N],ans,son[N];
long long used[N][N],fa[N];
long long dfs(int u)
{
    long long res=0;
    for(auto i:g[u])
    {
        res+=dfs(i);
    }
    used[u][a[u]]++;
    for(int i=0;i<=n;i++)
        used[fa[u]][i]+=used[u][i];
    long long x=0;
    while(used[u][x])
        x++;
    res+=x;
    return res;
}
void d(int u)
{
    if(u==n+1)
    {
        for(int i=1;i<=n;i++)
            for(int j=0;j<=n;j++)
                used[i][j]=0;
        ans=max(ans,dfs(1));
        
        // if(n==5)
        // {
        //     for(int i=1;i<=n;i++)
        //         cout<<a[i]<<" ";
        //     puts("");
        // }
        return;
    }
    for(int i=0;i<=n;i++)
    {
        a[u]=i;
        d(u+1);
    }
}
void init()
{
    vector<int> g1[N];
    for(int i=1;i<=n;i++)
    {
        swap(g[i],g1[i]);
    }
    // memset(fa,0,sizeof fa);
}
int main()
{
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);

    int T;
    scanf("%d",&T);

    while(T--)
    {
        scanf("%d%d",&n,&m);
        // cout<<n<<endl;
        init();
        for(int i=2;i<=n;i++)
        {
            int x;
            scanf("%d",&x);
            fa[i]=x;
            g[x].push_back(i);
        }
        d(1);
        printf("%lld\n",ans);
    }
    return 0;
}