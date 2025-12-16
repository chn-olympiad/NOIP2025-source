#include<iostream>
#include<cstring>
#include<algorithm>

using namespace std;

typedef long long LL;

const int N=8e3+10;
const int M=2e4+10;

int T,n,m;
int p[N];
int h[N],e[M],ne[M],idx;
int siz[N],depth[N],mex[N];
LL f[N];

void add(int a,int b)
{
    e[idx]=b;
    ne[idx]=h[a];
    h[a]=idx++;
    return;
}

int dfs(int u,int d)
{
    int t=-1;
    siz[u]=1,depth[u]=d,f[u]=0,mex[u]=1;
    for(int i=h[u];~i;i=ne[i])
    {
        int j=e[i];
        siz[u]+=dfs(j,d+1);
        if(t==-1||siz[t]<siz[j])t=j,mex[u]=mex[j]+1;
    }
    if(~t)
    {
        for(int i=h[u];~i;i=ne[i])
        {
            int j=e[i];
            if(j==t){f[u]+=f[j];continue;}
            if(f[j]<depth[j]*siz[j])mex[u]+=siz[j];
            else f[u]+=f[j];
        }
    }
    f[u]+=mex[u];
    // cout<<u<<' '<<mex[u]<<' '<<t<<' '<<f[u]<<' '<<siz[u]<<' '<<depth[u]<<endl;
    return siz[u];
}

int main()
{
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    cin>>T;
    while(T--)
    {
        cin>>n>>m;
        for(int i=1;i<=n;i++)h[i]=-1;
        for(int i=2;i<=n;i++)
        {
            cin>>p[i];
            add(p[i],i);
        }
        dfs(1,0);
        cout<<f[1]<<'\n';
    }
    return 0;
}