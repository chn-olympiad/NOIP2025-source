#include<bits/stdc++.h>
using namespace std;
const int MAXN=8000+10;
const int MINN=15;
int read()
{
    int f=1,sum=0;
    char ch=getchar_unlocked();
    while(ch<'0' || ch>'9')
    {
        if(ch=='-') f=-1;
        ch=getchar_unlocked();
    }
    while(ch>='0' && ch<='9')
    {
        sum=sum*10+ch-'0';
        ch=getchar_unlocked();
    }
    return f*sum;
}
int n,m,ans;
int fa[MAXN];
vector <int> V[MAXN];
int maxv[MAXN],dep[MAXN],siz[MAXN];
int MAXDEP;
int val[MAXN],cnt,zt[MAXN];
int mp[1<<MINN];
void dfsDEP(int u,int fa)
{
    dep[u]=dep[fa]+1;
    MAXDEP=max(MAXDEP,dep[u]);
    for(auto v:V[u])
    {
        dfsDEP(v,u);
    }
}
void dfsM2(int u,int fa)
{
    siz[u]=1;
    for(auto v:V[u])
    {
        dfsM2(v,u);
        siz[u]+=siz[v];
    }
    if(dep[u]==1)
    {
        maxv[u]=siz[u]-1;
        ans+=1+maxv[u];
        if(siz[u]>1) ans++;
    }
    if(dep[u]==0)
    {
        for(auto v:V[u])
        {
            maxv[u]=max(maxv[u],maxv[v]);
        }
        maxv[u]++;
        ans+=maxv[u]+1;
    }
    return;
}
int calc(int u,int fa)
{
    int ccnt=0;
    zt[u]|=(1<<val[u]);
    for(auto v:V[u])
    {
        ccnt+=calc(v,u);
        zt[u]|=zt[v];
    }
    // if(u==1)
    // {
    //     cout<<mp[zt[u]]<<" "<<zt[u]<<endl;
    // }
    return ccnt+mp[zt[u]];
}
void dfsN13(int depth)
{
    if(depth>n)
    {
        for(int i=1;i<=n;i++) zt[i]=0;
        ans=max(ans,calc(1,0));
        // for(int i=1;i<=n;i++)
        // {
        //     cout<<val[i]<<" ";
        // }
        // cout<<endl;
        return;
    }
    for(int i=0;i<n;i++)
    {
        val[depth]=i;
        dfsN13(depth+1);
    }
}
void work()
{
    cnt=0;
    MAXDEP=0;
    ans=0;
    dep[0]=-1;
    memset(maxv,0,sizeof maxv);
    memset(siz,0,sizeof siz);
    for(int i=1;i<=n;i++)
    {
        V[i].clear();
    }
    n=read();m=read();
    
    val[0]=n;
    for(int i=2;i<=n;i++)
    {
        fa[i]=read();
        V[fa[i]].push_back(i);
    }
    dfsDEP(1,0);
    if(MAXDEP<=2) dfsM2(1,0);
    else  dfsN13(1);
    cout<<ans<<'\n';
}
int main()
{
    for(int i=1;i<=(1<<14);i++)
    {
        for(int j=0;j<=14;j++)
        {
            if(((i>>j)&1)==0)
            {
                mp[i]=j;
                //if(i<=16) cout<<i<<" "<<j<<endl;
                break;
            }
        }
    }
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    int T=read();
    while(T--)
    {
        work();
    }
    return 0;
}
/*
g++ -o test -std=c++14 -static -Wall tree.cpp
./test
*/