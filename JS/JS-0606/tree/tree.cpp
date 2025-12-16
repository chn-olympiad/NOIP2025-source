#include<bits/stdc++.h>
#define pi pair<int,int>
#define pl pair<long long,long long>
#define fi first
#define se second
using namespace std;
const int N=8005;
vector<int>a[N];
int n,m,t,g[N],ans,T[N];
void gt(int u)
{
    for(int v:a[u])
    {
        gt(v);
        T[u]|=T[v];
    }
    T[u]|=(1<<g[u]);
}
void out()
{
    int res=0;
    for(int i=1;i<=n;i++)
    {
        T[i]=0;
    }
    gt(1);
    for(int i=1;i<=n;i++)
    {
        int L=-1,R=n+1;
        while(L+1<R)
        {
            int mid=L+R>>1;
            if(T[i]%(1<<mid)==(1<<mid)-1)
            {
                L=mid;
            }
            else
            {
                R=mid;
            }
        }
        res+=L;
    }
    /*if(res==15)
    {
        for(int i=1;i<=n;i++)
        {
            cout<<g[i]<<' ';
        }cout<<'\n';
        for(int i=1;i<=n;i++)
        {
            cout<<T[i]<<' ';
        }cout<<'\n';cout<<'\n';
    }*/
    ans=max(ans,res);
}
void dfs(int stp)
{
    if(stp>n)
    {
        out();
        return;
    }
    for(int i=0;i<n;i++)
    {
        g[stp]=i;
        dfs(stp+1);
    }
}
signed main()
{
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    scanf("%d",&t);
    while(t--)
    {
        ans=0;
        scanf("%d%d",&n,&m);
        for(int i=1;i<=n;i++)
        {
            a[i].clear();
        }
        for(int i=2;i<=n;i++)
        {
            int f;
            scanf("%d",&f);
            a[f].push_back(i);
        }
        dfs(1);
        printf("%d\n",ans);
    }
    return 0;
}
