#include<bits/stdc++.h>
using namespace std;
const int N=2e3+5;
int n,m;
vector<int> e[N];
int a[N][N],ans,cnt,t[N];
int num[N];
void dfs(int x,int fa)
{
    a[x][++num[x]]=t[x];
    for(int i=0;i<e[x].size();i++)
    {
        int v=e[x][i];
        if(v==fa) continue;
        dfs(v,x);
        for(int j=1;j<=num[v];j++) a[x][++num[x]]=a[v][j];
    }
    sort(a[x]+1,a[x]+num[x]+1);
    int j=0;
    for(int i=1;i<=num[x];i++)
    {
        if(a[x][i]>j) break;
        if(a[x][i]==j) j++;
    }
    cnt+=j;
}
void dfs1(int x)
{
    if(x==n+1) 
    {
        dfs(1,0);
        ans=max(ans,cnt);
        cnt=0;
        for(int i=1;i<=n;i++) num[i]=0;
        return ;
    }
    for(int i=0;i<=n-1;i++) 
    {
        t[x]=i;
        dfs1(x+1);
    }
}
int main()
{
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    int t;
    cin>>t;
    while(t--)
    {
        cin>>n>>m;
        for(int i=2;i<=n;i++) 
        {
            int u;
            cin>>u;
            e[i].push_back(u);
            e[u].push_back(i);
        }
        dfs1(1);
        cout<<ans<<endl;
        for(int i=1;i<=n;i++)e[i].clear();
    }  
    return 0;
}