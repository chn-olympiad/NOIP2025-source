#include<iostream>
#include<cstdio>
#include<cstring>
#include<queue>
#include<algorithm>
#define int long long
using namespace std;
int T;
int n,m;
int fa[100100];
int a[100100];
int val[100100];
int f[100][100];
int b[10010];
int ans;
int ok()
{
    int ans=0;
    for (int i=1;i<=n;i++)
    {
       for (int j=0;j<=n;j++)
         b[j]=0;
       for (int j=1;j<=n;j++)
       {
          if (f[i][j]==1)
            b[val[j]]++;
       }
       for (int j=0;j<=n;j++)
          if (b[j]==0)
          {
             ans+=j;
             break;
          }
    }
    return ans;
}
void dfs(int k)
{
    if (k>n)
    {
       ans=max(ans,ok());
       return ;
    }
    for (int i=0;i<=n;i++)
    {
       val[k]=i;
       dfs(k+1);
       val[k]=0;
    }  
}
signed main()
{
   freopen("tree.in","r",stdin);
   freopen("tree.out","w",stdout);
   cin>>T;
   for (int ii=1;ii<=T;ii++)
   {
      ans=0; 
      memset(f,0,sizeof(f));
      scanf("%lld%lld",&n,&m);
      fa[1]=1,f[1][1]=1;
      for (int i=2;i<=n;i++)
      {
          int x;
          scanf("%lld",&x);
          f[x][i]=1;
          f[i][i]=1;
          fa[i]=x;
      }    
      for (int k=1;k<=n;k++)
         for (int i=1;i<=n;i++)
          for (int j=1;j<=n;j++)
             if (i!=j && j!=k && i!=k)
                if (f[i][k]==1 && f[k][j]==1)
                   f[i][j]=1;
      dfs(1);
      cout<<ans<<endl;
   }
   return 0;
}