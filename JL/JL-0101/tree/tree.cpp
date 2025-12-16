#include<bits/stdc++.h>
using namespace std;
int deep[11000],s[11000],n,m,ans;
int f[11000],val[11000],sum[900][9000];
vector<int>v[11000];
void dfs(int x,int c)
{
    int i,mm;
    if(v[x].size()==0)
    {
        val[x]=0,ans++;
        return;
    }
    mm=0;
    memset(sum[c],0,sizeof(sum[c]));
    for(i=0;i<v[x].size();i++)
    {
        deep[v[x][i]]=deep[x]+1;
        dfs(v[x][i],c+1);
        mm=max(mm,val[v[x][i]]);
        sum[c][val[v[x][i]]]++;
    }
    for(i=mm;i<=(mm+(int)(v[x].size())-1);i++)
    {
        if(sum[c][i]>0)sum[c][i]--;
        else ans--;
    }
    val[x]=mm+(int)(v[x].size());
    ans+=val[x]+1;
}
int main()
{
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    int t,i;
    scanf("%d",&t);
    while(t--)
    {
        scanf("%d%d",&n,&m);
        for(i=1;i<=n;i++)v[i].clear();
        for(i=2;i<=n;i++)
        {
            scanf("%d",&f[i]);
            v[f[i]].push_back(i);
        }
        deep[1]=0;
        ans=0;
        dfs(1,0);
        printf("%d\n",ans);
    }
}
