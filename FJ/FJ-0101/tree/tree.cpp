#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll N=8005;
ll T,n,m,fa[N],ans,a[N],sum,siz[N],dfn[N],cnt;
bool flag[N];
vector<ll> G[N];
void dfs0(int u){
	dfn[u]=++cnt;
	siz[u]=1;
	for(auto v:G[u]){
		dfs0(v);
		siz[u]+=siz[v]; 
	}
}
void dfs(int dep){
	if(dep==n+1){
		sum=0;
		for(int i=1;i<=n;i++){
			for(int j=0;j<=n;j++)flag[j]=0;
			for(int j=dfn[i];j<=dfn[i]+siz[i]-1;j++)flag[a[j]]=1;
			int mex=0;
			while(flag[mex])++mex;
			sum+=mex;
		}
		ans=max(ans,sum);
		return;
	}
	for(int i=0;i<n;i++){
		a[dep]=i;
		dfs(dep+1);
	}
}
void solve(){
	cin >>n>>m;
	cnt=0;
	for(int i=1;i<=n;i++)G[i].clear();
	for(int i=2;i<=n;i++){
		cin >>fa[i];
		G[fa[i]].push_back(i);
	}
	ans=0;
	dfs0(1);
//	if(m==2){
//		ll maxn=0;
//		for(int i=1;i<=n;i++)flag[i]=0;
//		for(int i=2;i<=n;i++){
//			if(!G[i].size()){
//				if(!flag[fa[i]]){
//					++ans;
//					flag[fa[i]]=1;
//				}
//			}else{
//				ans+=G[i].size()+1;
//			}
////			cout <<ans<<" ";
//			maxn=max(maxn,(ll)G[i].size()+1);
//		}
//		ans+=maxn+1;
//		cout <<ans<<"\n";
//		return;
//	}
	dfs(1);
	cout <<ans<<"\n";
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin >>T;
	while(T--){
		solve();
	}
}
