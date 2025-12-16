#include<bits/stdc++.h>
using namespace std;
const int N=8010;
int T;
int n,m;
int out[N];
int fa[N];
int val[N];
bool son[N];
bool vis[N];
int ans=0;
int main()
{
  freopen("tree.in","r",stdin);
  freopen("tree.out","w",stdout);
  scanf("%d",&T);
  while(T--)
  {
    ans=0;
    memset(out,0,sizeof(out));
    memset(val,0,sizeof(val));
    memset(son,false,sizeof(son));
    memset(vis,false,sizeof(vis));
    scanf("%d%d",&n,&m);
    for(int i=2; i<=n; i++)
    {
      int x;
      scanf("%d",&x);
      out[x]++;
      fa[i]=x;
    }
    queue<int>q;
    for(int i=1; i<=n; i++)
      if(out[i]==0) q.push(i),son[i]=true;
    while(!q.empty())
    {
      int x=q.front();
      q.pop();
      if(x==1)
      {
        ans+=val[x]+1;
        break;
      }
      int f=fa[x];
      if(!son[x])
      {
        ans+=val[x]+1;
        val[f]=max(val[x]+1,val[f]);
      }
      if(son[x])
      {
        if(val[f]==0)
        {
          val[f]++;
          ans++;
        }
        else
          val[f]++;
      }
      out[f]--;
      if(out[f]==0) q.push(f);
    }
    printf("%d\n",ans);
  }
  return 0;
}
