#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=365;
ll T;
ll n,m;
vector<ll> q[N];
ll f[N][N];
ll u;
ll vis[N];
ll ans;
ll sumx;
void check(ll x,ll y){
	f[x][vis[x]]=1;
	for(auto it:q[x]){
		if(it==y){
			continue;
		}
		check(it,x);
		for(ll i=0;i<=n-1;i++){
			f[x][i]=max(f[it][i],f[x][i]);
		}
	}
	ll sum=n;
	for(ll i=0;i<=n-1;i++){
		if(f[x][i]!=1){
			sum=i;
			break;
		}
	}
	sumx+=sum;
	return ;
}
void dfs(ll x){
	if(x==n+1){
		sumx=0;
		for(ll i=0;i<=n-1;i++){
			for(ll j=1;j<=n;j++){
				f[j][i]=0;
			}
		}
		check(1,0);
		ans=max(sumx,ans);
		return ;
	}
	for(ll i=0;i<=n-1;i++){
		vis[x]=i;
		dfs(x+1);
	}
}
void x_solve(){
	ans=0;
	cin>>n>>m;
	for(ll i=2;i<=n;i++){
		cin>>u;
		q[u].push_back(i);
		q[i].push_back(u);
	}
	dfs(1);
	cout<<ans<<endl;
	for(ll i=1;i<=n;i++){
		q[i].clear();
	}
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>T;
	while(T--){
		x_solve();
	}
	return 0;
}
/*
卡拉彼丘似了喵 卡拉彼丘似了喵 卡拉彼丘似了喵 卡拉彼丘似了喵 卡拉彼丘似了喵 卡拉彼丘似了喵 卡拉彼丘似了喵 卡拉彼丘似了喵 卡拉彼丘似了喵 卡拉彼丘似了喵 卡拉彼丘似了喵 
卡拉彼丘似了喵 卡拉彼丘似了喵 卡拉彼丘似了喵 卡拉彼丘似了喵 卡拉彼丘似了喵 卡拉彼丘似了喵 卡拉彼丘似了喵 卡拉彼丘似了喵 卡拉彼丘似了喵 卡拉彼丘似了喵 卡拉彼丘似了喵 
卡拉彼丘似了喵 卡拉彼丘似了喵 卡拉彼丘似了喵 卡拉彼丘似了喵 卡拉彼丘似了喵 卡拉彼丘似了喵 卡拉彼丘似了喵 卡拉彼丘似了喵 卡拉彼丘似了喵 卡拉彼丘似了喵 卡拉彼丘似了喵 
卡拉彼丘似了喵 卡拉彼丘似了喵 卡拉彼丘似了喵 卡拉彼丘似了喵 卡拉彼丘似了喵 卡拉彼丘似了喵 卡拉彼丘似了喵 卡拉彼丘似了喵 卡拉彼丘似了喵 卡拉彼丘似了喵 卡拉彼丘似了喵 
卡拉彼丘似了喵 卡拉彼丘似了喵 卡拉彼丘似了喵 卡拉彼丘似了喵 卡拉彼丘似了喵 卡拉彼丘似了喵 卡拉彼丘似了喵 卡拉彼丘似了喵 卡拉彼丘似了喵 卡拉彼丘似了喵 卡拉彼丘似了喵 
卡拉彼丘似了喵 卡拉彼丘似了喵 卡拉彼丘似了喵 卡拉彼丘似了喵 卡拉彼丘似了喵 卡拉彼丘似了喵 卡拉彼丘似了喵 卡拉彼丘似了喵 卡拉彼丘似了喵 卡拉彼丘似了喵 卡拉彼丘似了喵 
卡拉彼丘似了喵 卡拉彼丘似了喵 卡拉彼丘似了喵 卡拉彼丘似了喵 卡拉彼丘似了喵 卡拉彼丘似了喵 卡拉彼丘似了喵 卡拉彼丘似了喵 卡拉彼丘似了喵 卡拉彼丘似了喵 卡拉彼丘似了喵 
卡拉彼丘似了喵 卡拉彼丘似了喵 卡拉彼丘似了喵 卡拉彼丘似了喵 卡拉彼丘似了喵 卡拉彼丘似了喵 卡拉彼丘似了喵 卡拉彼丘似了喵 卡拉彼丘似了喵 卡拉彼丘似了喵 卡拉彼丘似了喵 
*/
