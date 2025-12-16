#include<bits/stdc++.h>
using namespace std;
#define N 8005
#define ll long long 
ll c,T,n,sz[N],son[N],ks[N],f[N],a[N],ans;
vector<ll> e[N];
void dfs(ll x){
	sz[x]=1; 
	for(ll i:e[x]){
		dfs(i),sz[x]+=sz[i];
		if(sz[i]>sz[son[x]]) son[x]=i;
	}
}
void dfs1(ll x,ll fa){
	if(son[fa]==x) ks[x]=ks[fa]+1;
	if(son[x]==0) return a[x]=0,f[x]=1,void();
	dfs1(son[x],x);
	a[x]=a[son[x]]+1,f[x]=f[son[x]];
	for(ll i:e[x]){
		if(i==son[x]) continue;
		dfs1(i,x);
		if(f[i]<=(ks[x]+1)*sz[i]) a[x]+=sz[i],f[i]=0;
		else f[x]+=f[i];
	}
	f[x]+=a[x]+1;
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	scanf("%lld",&T);
	while(T--){
		ans=0;
		scanf("%lld%lld",&n,&c);
		for(ll i=1;i<=n;i++) e[i].clear(),sz[i]=son[i]=f[i]=ks[i]=a[i]=0;
		for(ll i=2,x;i<=n;i++){
			scanf("%lld",&x);
			e[x].push_back(i);
		}
		dfs(1);
		dfs1(1,0);
//		for(ll i=1;i<=n;i++) printf("%lld;%lld\n",i,f[i]);
		printf("%lld\n",f[1]);
	}
	return 0;
}
/*
2
5 2
1 1 2 2
7 2
1 1 2 2 2 3
*/
