#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll maxn=1e5+10,inf=0x3f3f3f3f3f3f3f3f,mod=998244353;
ll t;
ll n,m,to[maxn],f[maxn],vis[maxn],ans;
vector<ll>edge[maxn];
void solve();
bool dfs(ll u);
int main(){
//	freopen("tree1.in","r",stdin);
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	scanf("%lld",&t);
	while(t--)solve();
	
	return 0; 
}void solve(){
	ans=0;
	memset(f,0,sizeof f);
	memset(vis,0,sizeof vis);
	scanf("%lld%lld",&n,&m);
	for(int i=1;i<=n;i++)edge[i].clear();
	for(int i=2;i<=n;i++){
		scanf("%lld",&to[i]);
		edge[to[i]].push_back(i);
	}dfs(1);
//	for(int i=1;i<=n;i++){
//		cout<<f[i]<<' ';
//	}
//	printf("%lld",f[1]);
	for(int i=1;i<=n;i++){
		if(!f[i]){
			if(!vis[to[i]])ans++;
			vis[to[i]]=1;
		}else ans+=f[i]+1;
	}printf("%lld\n",ans);
}bool dfs(ll u){
//	f[u]=1;
	ll res=0,flg=1;
	for(int i=0;i<edge[u].size();i++){
		ll v=edge[u][i];
		flg&=dfs(v);
		res=max(res,f[v]);
	}if(flg)f[u]=edge[u].size();
	else f[u]=res+1;
	return edge[u].size()==0;
}/*
2
5 2
1 1 2 2
7 2
1 1 2 2 2 3 
*/
