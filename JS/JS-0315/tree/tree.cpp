#include <bits/stdc++.h>
using namespace std;
const int N=16005;
int f[N],mc[N],ex[N],mac[N];
int n,m;
int h[N],e[N],ne[N],idx;
void add(int a,int b)
{
    e[idx]=b;
    ne[idx]=h[a];
    h[a]=idx++;
}
void dfs(int u,int fa)
{
    for(int i=h[u];~i;i=ne[i])
    {
        int j=e[i];
        if(j==fa)
            continue;
        mc[u]++;
        dfs(j,u);
        mc[u]+=mc[j];
    }
}
// bool check(int u)
// {

// }
int main()
{
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    int T;
    scanf("%d",&T);
    while(T--)
    {
        memset(h,-1,sizeof h);
        memset(mc,0,sizeof mc);
        memset(mac,0,sizeof mac);
        memset(ex,0,sizeof ex);
        scanf("%d%d",&n,&m);
        for(int i=2;i<=n;i++)
        {
            scanf("%d",&f[i]);
            add(i,f[i]);
            add(f[i],i);
        }
        dfs(1,-1);
        int ans=0;
        for(int i=1;i<=n;i++)
        {
            int res=0,cnt=0;
            for(int k=h[i];~k;k=ne[k])
            {
                int j=e[k];
                if(j==f[i])
                    continue;
                mac[i]=max(mac[i],mc[j]+1);
                cnt++;
            }
            res=mac[i];
            if(res==0)
            {
                // if(check(i))
                    ex[f[i]]=1;
            }
            else if(res==1)
                ans+=cnt+1;
            else ans+=res+1;
        }
        for(int i=1;i<=n;i++)
            ans+=ex[i];
        printf("%d\n",ans);
    }
    return 0;
}