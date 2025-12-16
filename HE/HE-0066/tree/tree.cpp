#include<bits/stdc++.h>
#define ll long long
#define int long long
using namespace std;
const int N = 8e3+10;
int T,n,m,fa[N],sum[N],f[N],out[N];
vector<int> G[N];
void dfs(int u){
	for(int v:G[u]){
		dfs(v);
		f[u]=max(f[u],f[v]+1);
	}
}
void solve(){
	cin>>n>>m;
	for(int i=2;i<=n;i++){
		cin>>fa[i];
		G[fa[i]].push_back(i);
		out[fa[i]]++;
	}
	for(int i=2;i<=n;i++){
		if(out[i]==0){
			sum[fa[i]]++;
			if(sum[fa[i]]==1) f[i]=1;
		}
	}
	for(int i=1;i<=n;i++){
		if(sum[i]) f[i]=sum[i]+1;
	}
	int ans=0;dfs(1);
	for(int i=1;i<=n;i++){
		ans+=f[i];
	}
	cout << ans << '\n';
	memset(f,0,sizeof(f));memset(sum,0,sizeof(sum));
	memset(out,0,sizeof(out));
	for(int i=1;i<=n;i++) G[i].clear();
}
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>T;
	while(T--){
		solve();
	}
	return 0;
}
// The end
