#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll read(){
	ll x=0,f=1;
	char ch=getchar();
	while(ch<'0'||ch>'9'){
		if(ch=='-') f=-1;
		ch=getchar();
	}
	while(ch>='0'&&ch<='9'){
		x=x*10+ch-'0';
		ch=getchar();
	}
	return x*f;
}
const ll N=8010;
ll _,n,m,ans,fa[N],f[25][8200],g[8200];// 以 u 为根的子树内，出现的数为集合 i  
vector<ll> e[N],nd[25];
namespace Falcons{
	ll num[N];
	void dfs(ll u){
		if(u==1){
			ll maxn=0;
			for (int v:e[u]) dfs(v),maxn=max(maxn,num[v]+1);
			ans+=maxn;
		} else if(e[u].size()){
			ans+=2+e[u].size();
			num[u]=e[u].size()+1;
		} else {
			num[u]=1;
			ans++;
		}
	}
	void solve(){
		ans=0;
		dfs(1);
		printf("%lld\n",ans);
	}
}
void dfs(ll u){
	for (int v:e[u]) dfs(v);
	for (int i=0;i<n;i++) f[u][1<<i]=0;
	f[u][1]=1;
	for (int v:e[u]){
		for (int i=0;i<(1<<n);i++) g[i]=f[u][i];
		for (int i=0;i<(1<<n);i++){
			ll sum1=0;
			for (;sum1<=n;sum1++) if(!((i>>sum1)&1)) break;
			for (int j:nd[v]){
				ll sum2=0;
				for (;sum2<=n;sum2++) if(!(((i|j)>>sum2)&1)) break;
				f[u][i|j]=max(f[u][i|j],g[i]+f[v][j]-sum1+sum2);
			}
		}
	}
	for (int i=0;i<(1<<n);i++) if(f[u][i]>=0) nd[u].push_back(i);
}
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	_=read();
	while(_--){
		ans=0;
		n=read();
		m=read();
		for (int i=1;i<=n;i++) e[i].clear();
		for (int i=2;i<=n;i++){
			fa[i]=read();
			e[fa[i]].push_back(i);
		}
		if(n<=13){
			for (int i=1;i<=n;i++) for (int j=0;j<(1<<n);j++) f[i][j]=-1e18;
			dfs(1);
			ans=0;
			for (int i=0;i<(1<<n);i++) ans=max(ans,f[1][i]);
			printf("%lld\n",ans);
		} else if(m==2) Falcons::solve();
	}
}
