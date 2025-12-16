#include<bits/stdc++.h>
using namespace std;
const int N=8007;
int t,n,m,ans,p[N],a[N];
vector<int>son[N];
bool vis[N];
void dfs(int x,int fa)
{
    if(fa==0)return;
    a[fa]=max(a[fa],a[x]+1);
    dfs(fa,p[fa]);
}
int main()
{
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    scanf("%d",&t);
    while(t--)
    {
        ans=0;memset(vis,0,sizeof(vis));
        scanf("%d%d",&n,&m);
        for(int i=1;i<=n;i++)a[i]=-1;for(int i=1;i<=m;i++)son[i].clear();
        for(int i=2;i<=n;i++)scanf("%d",&p[i]),son[p[i]].push_back(i);
        for(int i=1;i<=n;i++)if(son[i].size()==0)a[i]=0,dfs(i,p[i]);
        for(int k=1;k<=2;k++)
        {
            for(int i=1;i<=n;i++)
            if(son[i].size()==0 && !vis[i])
            {
                int maxn=0;
                for(int j=0;j<son[p[i]].size();j++)
                    maxn=max(maxn,a[son[p[i]][j]]);
                if(maxn==0)
                {
                    for(int j=0;j<son[p[i]].size();j++)
                        a[son[p[i]][j]]=j,vis[son[p[i]][j]]=1;
                }
                else
                {
                    a[i]=maxn+1;
                }
            }
            for(int i=1;i<=n;i++)if(son[i].size()==0)dfs(i,p[i]);
        }
        for(int i=1;i<=n;i++)
        {
            if(son[i].size()==0 && a[i]>0)ans=ans;
            else ans=ans+a[i]+1;
        }
        printf("%d\n",ans);
    }
}
