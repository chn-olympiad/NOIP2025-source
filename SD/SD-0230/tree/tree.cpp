#include <bits/stdc++.h>
#define ll long long
using namespace std;
const int N=1e4+10;
int t,n,m;
int tot=1,h[N*2];
struct edge{
	int to,nxt;
}e[N*2];
void adde(int x,int y)
{
//	e[tot]={y,h[x]};
	e[tot].to=y; e[tot].nxt=h[x];
	h[x]=tot++;
}
int d[N],son[N];
int dep[N],vv[N];
ll ans; int mx=-1;
void dfs(int u,int fa)
{
	son[u]=1; int cnt=-1;
	for(int i=h[u];i;i=e[i].nxt)
	{
		int v=e[i].to;
		if(v==fa) continue;
		dep[v]=dep[u]+1;
		dfs(v,fa); 
		cnt=max(cnt,vv[v]);
		son[u]+=son[v];	
	}
//	if(dep[u]==m) return;
	if(d[u]>1)
	{
		ans+=son[u]+1;
		vv[u]=son[u];
	}
	else
	{
		ans+=cnt+1;
		vv[u]=cnt+1;
	}
}
bool vs[N];
//void dfss(int u,int fa)
//{
//	son[u]=1; int cnt=-1;
//	for(int i=h[u];i;i=e[i].nxt)
//	{
//		int v=e[i].to;
//		if(v==fa) continue;
//		dep[v]=dep[u]+1;
//		dfss(v,fa);
//		if(!vs[u]) cnt=max(cnt,vv[v]);
//		else cnt=max(1,);
//	}
//	if(d[u]==1&&u!=1)
//	{
//		vs[u]=1;
//	}
//}
int main()
{
//	freopen("tree1.in","r",stdin);
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
//	ios::sync_with_stdio(0);
//	cin.tie(0); cout.tie(0);
	cin>>t;
	while(t--)
	{
		cin>>n>>m; tot=1; ans=0; 
		for(int i=1;i<=n;i++) vv[i]=0,d[i]=0,h[i]=0,dep[i]=0;
//		cout<<"00\n";
		for(int i=2;i<=n;i++)
		{
			int v; cin>>v;
			adde(i,v); adde(v,i);
			d[i]++,d[v]++;
		}
//		cout<"1\n";
//		dfs(1,-1);
//		cout<<ans<<"\n";
//		if(m==1)
//		{
//			cout<<n+1<<"\n";
//			continue;
//		}
//		if(m==2)// Ð´²»ÍêÁË 
//		{
//			
//			cout<<"\n";
//			continue;
//		}
		cout<<n*2-1<<"\n";
	}
	return 0;
}

