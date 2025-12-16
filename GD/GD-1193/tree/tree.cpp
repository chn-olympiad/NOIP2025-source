#include<bits/stdc++.h>
#define int long long
#define endl '\n'
#define ld long double
using namespace std;
const int N=15;
int n,a[N],m,t,ans;
vector<int> g[N],b[N];
void qmex(int u){
	b[u].push_back(a[u]);
	for(int i=0;i<g[u].size();i++){
		int v=g[u][i];
		qmex(v);
		for(int x:b[v]) b[u].push_back(x);
	}
}
void dfs(int x){
	if(x>n){
		for(int i=1;i<=n;i++) b[i].clear();
		qmex(1);
		int sum=0;
		for(int i=1;i<=n;i++){
			sort(b[i].begin(),b[i].end());
			int mx=0;
			for(int x:b[i]) if(x==mx) mx++;
			sum+=mx;
 		}
 		ans=max(ans,sum);
 		return;
	}
	for(int i=0;i<n;i++){
		a[x]=i;
		dfs(x+1);
	}
}
inline void solve(){
	ans=0;
	for(int i=1;i<=n;i++) g[i].clear();
	cin>>n>>m;
	for(int i=2;i<=n;i++){
		int fa;
		cin>>fa;
		g[fa].push_back(i);
	}
	dfs(1);
	cout<<ans<<endl;
}
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>t;
	while(t--) solve();
	return 0;
}

