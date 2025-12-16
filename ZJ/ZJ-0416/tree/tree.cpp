#include<bits/stdc++.h>
using namespace std;
int const N=1e5+10;
struct node
{
	int to,net;
}q[N>>1];
int cnt=0,head[N];
void add(int u,int v)
{
	q[++cnt].to=v;
	q[cnt].net=head[u];
	head[u]=cnt;
}
int w[N],siz[N];
int f[N];
int ans=0;
/*
void dfs(int u,int fa)
{
	siz[u]=1;
	for(int i=head[u];i;i=q[i].net)
	{
		int v=q[i].to;
		if(v==fa) continue;
		dfs(v,u);
		siz[u]+=siz[v];
	}
}*/
void solve(int u,int fa)
{
	w[u]=siz[u];
	for(int i=head[u];i;i=q[i].net)
	{
		int v=q[i].to;
		if(v==fa) continue;
		solve(v,u);
		w[u]=max(w[u],w[v]+1);
	}
	//cout<<u<<" "<<fa<<" "<<f[fa]<<" "<<ans<<endl;
	if(siz[u]) ans+=w[u]+1;
	else if(!f[fa]) ans+=1,f[fa]=1;
}
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	int T;
	cin>>T;
	while(T--)
	{
		cnt=0,ans=0;
		memset(siz,0,sizeof(siz));
		memset(head,0,sizeof(head));
		memset(f,0,sizeof(head));
		memset(w,0,sizeof(head));
		int n,m;
		cin>>n>>m;
		for(int i=2;i<=n;i++)
		{
			int x;
			cin>>x;
			siz[x]++;
			add(x,i);
		}
		//dfs(1,0);
		//for(int i=1;i<=n;i++) cout<<siz[i]<<" ";
		//cout<<endl;
		solve(1,0);
		//for(int i=1;i<=n;i++) cout<<w[i]<<" ";
		//cout<<endl;
		cout<<ans<<'\n';
	}
	return 0;
}
