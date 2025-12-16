#include <bits/stdc++.h>
using namespace std;
const int N=1e5+10;
typedef long long ll;
int t;
int n,m;
int fa[N],dep[N],siz[N],a[N],mex[N];
int tot;
vector<int>e[N]; 
int sum=0,ans=0; 
void dfs(int u,int f)
{
	dep[u]=dep[f]+1;siz[u]=1;
	for(int v:e[u])
	{
	  dfs(v,u); 
	  siz[u]+=siz[v];
	}
}
void dfs3(int u,int f)
{
  mex[a[u]]=1;
  for(int v:e[u])
  {
    dfs3(v,u);
  }
} 
void dfs2(int u,int f)
{
	for(int v:e[u])
	{
	  dfs2(v,u);
	}
	for(int i=0;i<=n;i++)  mex[i]=0;
	dfs3(u,0);
	for(int i=0;i<=n;i++)
	  if(!mex[i]){
		 sum+=i;
		 break;
	  } 
}
void chk()
{
  tot++;
  dfs2(1,0);
  ans=max(ans,sum);
  for(int i=0;i<=n;i++)  mex[i]=0;
  sum=0;
}
void mj(int t)
{
	if(t==n+1){
	  chk();return;	
	}
	for(int i=0;i<n;i++) 
	{
	  a[t]=i;
	  mj(t+1);	
	}
}
void solve()
{
	cin>>n>>m;
	for(int i=1;i<=n;i++)  dep[i]=siz[i]=fa[i]=0,e[i].clear();
	for(int i=1;i<=n-1;i++)  cin>>fa[i];
	for(int i=1;i<=n-1;i++)
	{
	  int x=i+1,y=fa[i];
	  e[y].push_back(x);
	}
	if(n<=7)
	{
	  mj(1);
	  cout<<ans<<"\n";
	  ans=0;
	  return;
	}
	if(m==2)
	{
	  dfs(1,0);
	  int rt=0,cnt=0,sum=0,maxn=0;
	  for(int i=1;i<=n;i++)
	  {
	  	if(siz[i]==n)  rt=i;
		if(dep[i]==2) 
		{
		  if(siz[i]!=1)  cnt++;
		  maxn=max(maxn,siz[i]);
		  sum+=siz[i];
		}	
	  }
	  cout<<sum+cnt+maxn+1<<"\n";
	}
}
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>t;
	while(t--)  solve();
	return 0;
}

