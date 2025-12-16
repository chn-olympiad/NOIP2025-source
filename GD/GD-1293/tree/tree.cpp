#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=8005;
int t,n,m,ans,a[N],sum;
ll vis[N];
vector<int>e[N];
void doit(int u){
	vis[u]=(1ll<<a[u]);
	for(int v:e[u]){
		doit(v);
		vis[u]|=vis[v];
	}
	for(int i=0;i<=n;i++){
		if(!(vis[u]>>i&1)){
			sum+=i;
			break;
		}
	}
}
void dfs(int x){
	if(x==n+1){
		sum=0;
		doit(1);
		ans=max(ans,sum);
		return;
	}
	for(int i=0;i<n;i++){
		a[x]=i;
		dfs(x+1);
	}
}
void solve(){
	cin>>n>>m;
	for(int i=1;i<=n;i++) e[i].clear();
	for(int i=2,p;i<=n;i++){
		cin>>p;
		e[p].push_back(i);
	}
	ans=0;
	dfs(1);
	cout<<ans<<'\n';
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0); 
	cin>>t;
	while(t--) solve();
	return 0;
}
