#include<bits/stdc++.h>
#define int long long
#define endl "\n"
using namespace std;
const int N=1e4,M=1e3;
int n,m,head[N],tot=0,siz[N],a[N][M],b[N][M],dep[N];
struct node
{
	int to,next;
}e[N*2];
void add(int x,int y)
{
	e[++tot]=(node){y,head[x]};
	head[x]=tot;
}
void dfs(int x,int fa)
{
	siz[x]=1;
	dep[x]=dep[fa]+1;
	int cnt=0;
	for(int i=head[x];i;i=e[i].next)
	{
		int v=e[i].to;
		if(v==fa)continue;
		dfs(v,x);
		siz[x]+=siz[v];
		cnt++;
	}
	if(!cnt)
	{
		for(int i=1;i<=m;i++)
			b[x][i]=1;
		return;
	}
	for(int now=1;now<=dep[x];now++)
	{
		int mnum=0;
		for(int i=head[x];i;i=e[i].next)
		{
			int v=e[i].to;
			if(v==fa)continue;
			if(!mnum||b[v][now]>b[mnum][now])
				mnum=v;
		}
		a[x][now]=a[mnum][now]+1;
		b[x][now]=b[mnum][now]+1;
		for(int i=head[x];i;i=e[i].next)
		{
			int v=e[i].to;
			if(v==fa)continue;
			if(v==mnum)continue;
			if((dep[x]-now+1)*siz[v]>b[v][dep[v]])
				a[x][now]+=siz[v];
			else b[x][now]+=b[v][dep[v]];
		}
		b[x][now]+=a[x][now];
	}
	
}
void solve()
{
	cin>>n>>m;
//	cout<<"!"<<endl;
	for(int i=1;i<=n;i++)
	{
		head[i]=siz[i]=dep[i]=0;
		for(int j=1;j<=m;j++)
			a[i][j]=b[i][j]=0;
	}
		
	tot=0;
	for(int i=1;i<n;i++)
	{
		int x;
		cin>>x;
		add(i+1,x);
		add(x,i+1);
	}
	dfs(1,0);
	cout<<b[1][1]<<endl;
}
signed main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	int t;
	cin>>t;
//	cout<<t<<endl;
	while(t--)solve();
	return 0;
} 
