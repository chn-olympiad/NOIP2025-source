//g++ x.cpp -o x -std=c++14 -O2 -Wall
/*
check these in the last 10min
1. long long?
2. array size?
3. freopen?
4. int128?
5. segtree 4*size,dynamic segtree 2*logn*size
6. RP++
*/
#include<bits/stdc++.h>
using namespace std;
#define int long long
#define rep(i,l,r,k) for(int i=l;i<=r;i+=k)
#define rrep(i,r,l,k) for(int i=r;i>=l;i-=k)
#define loop(i,st,ed,nxt) for(int i=st;i!=ed;i=nxt)
#define meow ios_base::sync_with_stdio(false),cin.tie(0);
constexpr int N=15;
int fa[N],p[N];
bool vis[N][N];
int n,m;
int cal()
{
	memset(vis,0,sizeof vis);
	rep(i,1,n,1)
	{
		int x=i;
		for(;x;x=fa[x])vis[x][p[i]]=1;
	}
	int sum=0;
	rep(i,1,n,1)rep(j,0,n,1)if(!vis[i][j])
	{
		sum+=j;
		break;
	}
	return sum;
}
void init()
{
}
int ans;
void dfs(int u)
{
	if(u==n+1)
	{
		ans=max(ans,cal());
		return ;
	}
	rep(i,0,n,1)
	{
		p[u]=i;
		dfs(u+1);
	}
}
void MEOW()
{
	cin>>n>>m;
	rep(i,2,n,1)
	{
		int x;
		cin>>x;fa[i]=x;
	}
	dfs(1);
	cout<<ans<<'\n';
	ans=0;
}
signed main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	meow;
	int T=1;
	init();
	cin>>T;
	rep(i,1,T,1)
	{
		MEOW();
	}
}
