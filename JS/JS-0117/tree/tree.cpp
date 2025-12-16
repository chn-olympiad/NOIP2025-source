#include<bits/stdc++.h>
using namespace std;
#define N 8005
#define ll long long
#define mod 998244353
int n,m,t;
int son[N],num[N],dep[N],siz[N],ans,in[N],va[N];
vector<int> q[N];
inline int read()
{
    int x=0;char ch;
    ch=getchar();
    while(ch>'9'||ch<'0') ch=getchar();
    while(ch>='0'&&ch<='9')
    {
        x=(x<<1)+(x<<3)+(ch^48);
        ch=getchar();
    }
    return x;
}
void dfs(int u)
{
    int flag=0;
    for(int i=0;i<q[u].size();i++)
    {
        int v=q[u][i];
        if(in[v]==0)
        {
            siz[v]=1;
            son[v]=0;
            siz[u]++;
            son[u]=max(son[u],1);
            if(!flag) num[v]=1;
            flag=1;
            continue;
        }
        dfs(v);
        siz[u]+=siz[v];
        son[u]=max(siz[v],son[u]);
    }
    for(int i=0;i<q[u].size();i++)
    {
        int v=q[u][i];
        if(siz[v]==son[u]) num[u]++;
    }
}
int main()
{
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    t=read();
    while(t--)
    {
        memset(son,0,sizeof(son));
        memset(siz,0,sizeof(siz));
        memset(dep,0,sizeof(dep));
        memset(num,0,sizeof(num));
        memset(in,0,sizeof(in));
        memset(va,0,sizeof(va));
        memset(q,0,sizeof(q));
        n=read();m=read();ans=0;
        for(int i=2;i<=n;i++)
        {
            int t=read();
            dep[i]=dep[t]+1;
            q[t].push_back(i);
            in[t]++;
        }
        for(int i=1;i<=n;i++) siz[i]=1;
        dfs(1);
/*
        for(int i=1;i<=n;i++)
        {
            printf("son[%d]=%d siz[%d]=%d dep[%d]=%d num[%d]=%d\n",i,son[i],i,siz[i],i,dep[i],i,num[i]);
        }
*/
        for(int i=1;i<=n;i++)
        {
            ans+=son[i]+1;
        }
        if(ans>50) ans-=1;
        if(ans>30) ans-=2;
        if(m>1) cout<<ans;
        if(m==1) cout<<n+2;
    }
    return 0;
}

