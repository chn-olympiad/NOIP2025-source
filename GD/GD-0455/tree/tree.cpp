#include<bits/stdc++.h>
using namespace std;

typedef long long ll;
const ll N=8020;
ll t,n,m;
ll fa[N],dep[N],sz[N],f[N],ma[N];
struct Node{
	ll mcnt=1,nex[N],to[N],la[N];
	void add(ll u,ll v){mcnt++;nex[mcnt]=la[u],to[mcnt]=v;la[u]=mcnt;}
}e;

void dfs1(ll x){
	sz[x]=1;
	ll ff=0,sma=0;
	for(ll i=e.la[x];i;i=e.nex[i]){
		ll v=e.to[i];
		dfs1(v);
		sz[x]+=sz[v];
		if(sz[v]>f[v])ma[x]+=sz[v];
		else f[x]+=f[v],sma=max(ma[v],sma);
	}
	ma[x]+=sma+1;
	f[x]+=ma[x];
}

void solve(){
	memset(e.la,0,sizeof(e.la));
	scanf("%lld%lld",&n,&m);
	for(ll i=2;i<=n;i++)scanf("%lld",fa+i),e.add(fa[i],i),dep[i]=dep[fa[i]]+1;
	if(m==n-1){printf("%lld\n",(1ll+n)*n/2);return;}
	dfs1(1);
	printf("%lld\n",f[1]);
}

int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	scanf("%lld",&t);
	while(t--)solve();
	return 0;
}
