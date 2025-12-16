#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll N=8009;
ll n,m,p[N],sz[N],val[N],ans;
vector<ll> to[N];
bool vst[N][N];
void init(ll u,ll fa){
	sz[u]=1;
	for(ll i=0;i<to[u].size();i++)
		if(to[u][i]!=fa) init(to[u][i],u),sz[u]+=sz[to[u][i]];
}
ll dfs1(ll u,ll fa){
	ll res=0;
	fill(vst[u],vst[u]+n+1,0);
	for(ll i=0;i<to[u].size();i++)
		if(to[u][i]!=fa){
			res+=dfs1(to[u][i],u);
			for(ll j=0;j<n;j++) vst[u][j]|=vst[to[u][i]][j];
		}
	vst[u][val[u]]=1;
	for(ll i=0;i<=n;i++)
		if(!vst[u][i]){
			res+=i;
			break;
		}
	return res;
}
void dfs2(ll u){
	if(u==n+1){
		ans=max(ans,dfs1(1,0));
		return;
	}
	for(ll i=0;i<n;i++)
		val[u]=i,dfs2(u+1);
}
void solve(){
	cin>>n>>m;
	ans=0;
	for(ll i=2;i<=n;i++) cin>>p[i];
	if(m==1) cout<<n+1<<endl;
	else if(m==n-1) cout<<n*(n+1)/2<<endl;
	else{
		for(ll i=1;i<=n;i++) to[i].clear();
		for(ll i=2;i<=n;i++)
			to[i].push_back(p[i]),to[p[i]].push_back(i);
		init(1,0);
		if(m==2){
			for(ll i=1;i<=n;i++)
				if(i==1){
					ll res=0;
					for(ll j=0;j<to[i].size();j++)
						res=max(res,sz[to[i][j]]+1);
					ans+=res;
				}else if(p[i]==1) ans+=sz[i]+(to[i].size()!=1);
		}else dfs2(1);
		cout<<ans<<endl;
	}
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ll T=1;
	cin>>T;
	while(T--) solve();
	return 0;
}
