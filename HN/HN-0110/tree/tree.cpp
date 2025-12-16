#include<bits/stdc++.h>
#define REP(i,j,k) for(long long i=(j);i<=(k);i++)
#define REV(i,j,k) for(long long i=(k);i>=(j);i--)
#define pb push_back
#define mkp make_pair
using namespace std;i
using ll=long long;
constexpr long long N=1e5,M=1e5,V=1e18;
long long n,m;
struct 
{
	ll to,nxt;
}edge[2*N+5];
ll w[N+5],head[N+5],cnt=0,sz[N+5],dep[N+5],nbm[N+5],dif[N+5];
ll ans=0,tot=0;
void ad(int u,int v)
{
	if(cnt==0) fill_n(head,n+2,0);
	edge[++cnt]={v,head[u]};
	head[u]=cnt;
}
void dfs1(int rt,int fa)
{
	sz[rt]=1;
	if(rt==1) dep[rt]=0;
	else dep[rt]=dep[fa]+1;
	long long mxl=0;
	for(int i=head[rt];i;i=edge[i].nxt)
	{
		const auto &to=edge[i].to;
		if(to==fa) continue;
		dfs1(to,rt);
		sz[rt]+=sz[to];
	}
}
ll dfs3(ll rt,ll fa)
{
	if(sz[rt]==1) return 1;
	if(dif[rt]) return dif[rt];
	for(int i=head[rt];i;i=edge[i].nxt)
	{
		const auto &to=edge[i].to;
		if(to==fa) continue;
		dif[rt]=max(dfs3(to,rt),dif[rt]);
	}
	dif[rt]+=sz[rt];
	// cout<<"r:"<<rt<<""<<"\n";
	return dif[rt];
}
ll dfs2(int rt,int fa,int dp)
{
	if(sz[rt]==1)
	{
		nbm[rt]=0;
		return 0;
	}
	if(w[rt]) return w[rt];
	ll wct=0,mxl=0,tot=0;
	bool f=0;
	for(int i=head[rt];i;i=edge[i].nxt)
	{
		const auto &to=edge[i].to;
		if(to==fa) continue;
		if(sz[to]>dep[to])
		{
			w[rt]+=dfs2(to,rt,dep[to]);
			f=1;mxl=max(nbm[to],mxl);
		}
	}
	if(f)
	{
		// cout<<" w:"<<w[rt]<<"\n";
		for(int i=head[rt];i;i=edge[i].nxt)
		{
			const auto &to=edge[i].to;
			if(to==fa) continue;
			if(sz[to]<=dep[to]) wct+=sz[to];
		}
		nbm[rt]=wct+mxl+1;
		w[rt]+=nbm[rt]+1;
	}
	else 
	{
		w[rt]=dfs3(rt,fa);
		// cout<<"dif:"<<dif[rt]<<"\n";
		nbm[rt]=sz[rt]-1;
	}
	// cout<<"rt:"<<rt<<" w:"<<w[rt]<<" mxl:"<<mxl<<" wct:"<<wct<<" f:"<<f<<"\n";
	w[rt]=max(w[rt],dfs3(rt,fa));
	return w[rt];
}
/*
		for(int i=head[rt];i;i=edge[i].nxt)
		{
			const auto &to=edge[i].to;
			if(to==fa) continue;
		}
*/
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int T;
	cin>>T;
	while(T--)
	{
		cin>>n>>m;
		cnt=0;
		fill_n(w,n+3,0);
		fill_n(dif,n+3,0);
		for(int i=2;i<=n;i++)
		{
			int x;cin>>x;
			ad(x,i);ad(i,x);
		}
		dfs1(1,1);dfs3(1,1);cout<<max(dfs2(1,1,0),dif[1])<<"\n";
		// REP(i,1,n) cout<<dif[i]<<" ";
		// cout<<"\n";
	}
	return 0;
}