#include<bits/stdc++.h>
using namespace std;
#define ll long long
const ll MAXN=8000,MAXDEP=800,inf=0x3f3f3f3f3f3f3f;
struct fdp{
	vector<vector<ll> > dp;//sum数组 
}w[MAXN+5];
ll n,m,fa[MAXN+5];
vector<ll> E[MAXN+5];
bool flag=false;
void Merge(fdp &u,fdp &v){//v并入u中 
	ll sizu=u.dp.size()-1,sizv=v.dp.size()-1;
	for(ll i=0;i<=sizu;i++) for(ll j=1;j<=sizv;j++) u.dp[i].push_back(-inf);
	vector<ll> ls;for(ll j=0;j<=sizu+sizv;j++) ls.push_back(-inf);
	for(ll i=1;i<=sizv;i++) u.dp.push_back(ls);
	sizu+=sizv;
	ls.clear();
	vector<vector<ll> > fz;
	vector<ll> bzd;
	for(ll i=0;i<=sizu;i++) fz.push_back(bzd);
	for(ll j=0;j<=sizu;j++){
		ll now=-inf;
		for(ll i=0;i<=sizu;i++){
			now=max(now,u.dp[i][j]);
			fz[i].push_back(now);
		}
	}
	for(ll i=sizu;i>=0;i--) for(ll j=sizu;j>=0;j--){
		for(ll jp=0;jp<=j&&jp<=sizv;jp++){
			for(ll ip=0;ip<i&&ip<=sizv;ip++) u.dp[i][j]=max(u.dp[i][j],u.dp[i][j-jp]+v.dp[ip][jp]);
		}
	}
	for(ll i=sizv;i>=0;i--) for(ll j=sizu;j>=0;j--){
		for(ll jp=0;jp<=j&&jp<=sizv;jp++){
			u.dp[i][j]=max(u.dp[i][j],fz[i][j-jp]+v.dp[i][jp]);
		}
	}
	for(ll i=1;i<=sizu;i++) for(ll j=sizu-1;j>=0;j--) u.dp[i][j]=max(u.dp[i][j],u.dp[i-1][j+1]);
}
void dfs(ll h){
	vector<ll> ls;ls.push_back(0);ls.push_back(0);
	w[h].dp.push_back(ls);
	ls[1]=-inf;
	w[h].dp.push_back(ls);
	for(auto x:E[h]){
		dfs(x);
		flag=(h==1);
		Merge(w[h],w[x]);
	}
	ll siz=w[h].dp.size()-1;
	for(ll i=0;i<=siz;i++) for(ll j=0;j<=siz;j++) w[h].dp[i][j]+=i;
}
void work(){
	cin>>n>>m;
	for(ll i=2;i<=n;i++){
		cin>>fa[i];
		E[fa[i]].push_back(i);
	}
	dfs(1);
	ll ans=-inf;
	for(ll i=0;i<=n;i++) ans=max(ans,w[1].dp[i][0]);
	cout<<ans<<"\n";
	for(ll i=1;i<=n;i++){
		w[i].dp.clear();
		E[i].clear();
	}
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	ll t;cin>>t;
	while(t--) work();
	return 0;
}
