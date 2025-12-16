#include<bits/stdc++.h>
#define faster ios::sync_with_stdio(0),cin.tie(0),cout.tie(0)
#define LL long long
using namespace std;
const int N=25,M=1e6+5;
struct Edge
{
    int v,nxt;
}edge[2*N];
int T,n,a[N],dp[2][N][M],m,now[N],pre[N];
int head[N],_k,mex[M];
vector <int> vec[2][N];
void clear(int u,int p)
{
    for(int i=0;i<vec[p][u].size();i++)
    {
        dp[p][u][vec[p][u][i]]=0;
    }
    vec[p][u].clear();
}
void add(int u,int v)
{
    _k++;
    edge[_k].v=v;
    edge[_k].nxt=head[u];
    head[u]=_k;
}
void init()
{
    for(int i=1;i<=n;i++)
    {
        head[i]=0;
        clear(i,0);
        clear(i,1);
    }
}
void dfs(int u,int fa)
{
    now[u]=0;pre[u]=1;
    for(int i=0;i<n;i++)
    {
        vec[now[u]][u].emplace_back(1<<i);
    }
    for(int it=head[u];it;it=edge[it].nxt)
    {
        int v=edge[it].v;
        if(v==fa)continue;
        dfs(v,u);
        swap(now[u],pre[u]);
        clear(u,now[u]);
        for(int i=0;i<vec[pre[u]][u].size();i++)
        {
            for(int j=0;j<vec[now[v]][v].size();j++)
            {
                int p1=vec[pre[u]][u][i],p2=vec[now[v]][v][j];
                int nw=p1|p2;
                if(!dp[now[u]][u][nw])
                {
                    vec[now[u]][u].emplace_back(nw);
                }
                dp[now[u]][u][nw]=max(dp[now[u]][u][nw],dp[pre[u]][u][p1]+dp[now[v]][v][p2]+1);
            }
        }
        for(int i=0;i<vec[now[u]][u].size();i++)
        {
            int p=vec[now[u]][u][i];
            dp[now[u]][u][p]--;
        }
    }
    // cout << u << ':';
    for(int i=0;i<vec[now[u]][u].size();i++)
    {
        int p=vec[now[u]][u][i];
        dp[now[u]][u][p]+=mex[p];
        // cout << dp[now[u]][u][p] <<' ';
    }
    // cout << '\n';
}
int main()
{
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    faster;
    cin >> T;
    for(int i=0;i<M;i++)
    {
        int t=i;
        while(t)
        {
            if(t&1)
            {
                mex[i]++;
            }
            else
            {
                break;
            }
            t>>=1;
        }
    }
    while(T--)
    {
        cin >> n >> m;
        int fa,ans=0;
        for(int i=2;i<=n;i++)
        {
            cin >> fa;
            add(fa,i);
        }
        dfs(1,0);
        for(int i=0;i<vec[now[1]][1].size();i++)
        {
            int p=vec[now[1]][1][i];
            ans=max(ans,dp[now[1]][1][p]);
        }
        cout << ans <<'\n';
        init();
    }
    return 0;
}