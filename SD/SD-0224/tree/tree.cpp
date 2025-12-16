#include<bits/stdc++.h>
#define ls k+k
#define rs k+k+1
typedef long long ll;
using namespace std;
const ll N=8010;
//struct node{
//	ll mn;
//};
ll n,m,in[N],ans,idx,a[N],cnt,sz[N],f[N*4],id[N];
bool vis[4010][4010];
vector<ll> e[N];
void build(ll k,ll l,ll r){
	if(l==r){
		f[k]=a[l];
		return ;
	}
	ll mid=(l+r)/2;
	build(ls,l,mid);
	build(rs,mid+1,r);
}
void add(ll k,ll l,ll r,ll x,ll p){
	if(l==r&&l==x){
		f[k]=2e18;
		return ;
	}
	ll mid=(l+r)/2;
	if(x<=mid) add(ls,l,mid,x,p);
	else add(rs,mid+1,r,x,p);
	f[k]=min(f[ls],f[rs]);
}
ll calc(ll k,ll l,ll r,ll x,ll y){
	if(l==x&&r==y) return f[k];
	ll mid=(l+r)/2;
	if(y<=mid) return calc(ls,l,mid,x,y);
	else if(x>mid) return calc(rs,mid+1,r,x,y);
	else return min(calc(ls,l,mid,x,mid),calc(rs,mid+1,r,mid+1,y)); 
}
void dfs(ll u,ll fa){
//	id[u]=++idx;
//	sz[u]=1;
	for(auto v : e[u]){
		if(v==fa) continue;
		dfs(v,u);
//		sz[u]+=sz[v];
	}
	a[u]=++cnt;
}
void solve(ll u,ll fa){
	vis[u][a[u]]=1;
	vis[fa][a[u]]=1;
	for(auto v : e[u]){
		if(v==fa) continue;
		solve(v,u);
	}
	for(ll i=0;i<=n;i++){
		if(!vis[u][i]){
			ans+=i;
			break;
		}
	}
	for(ll i=0;i<n;i++){
		vis[fa][i]|=vis[u][i];
	}
//	add(1,1,n,id[u],a[u]);
//	ll nw=calc(1,1,n,id[u],id[u]+sz[u]-1);
//	cout<<u<<" "<<nw<<endl;
//	ans+=nw;
//	ans+=calc(1,1,n,id[u],id[u]+sz[u]-1);
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ll T;
	scanf("%lld",&T);
	while(T--){
		idx=0;
		ans=0;
		cnt=-1;
		scanf("%lld%lld",&n,&m);
		for(ll i=2;i<=n;i++){
			ll x;
			scanf("%lld",&x);
			e[x].push_back(i);
		}
		dfs(1,0);
		build(1,1,n);
		solve(1,0);
		for(ll i=1;i<=n;i++){
//			cout<<sz[i]<<' '<<id[i]<<endl;
			sz[i]=0;
			id[i]=0;
//			cout<<a[i]<<' ';
			e[i].clear();
			for(ll j=0;j<=n;j++) vis[i][j]=0;
		}
//		memset(vis,0,sizeof(vis));
//		cout<<endl;
		printf("%lld\n",ans);
	}
	return 0;
}
