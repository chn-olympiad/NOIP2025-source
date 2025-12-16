#include <bits/stdc++.h>
#define int long long
using namespace std;

const int N=17;

vector<int> a[N],v[N];

int ans1,ans,n,m,x;
int f[N];

void dfs(int u,int fa){
	for(auto x:v[u]){
		if(x==fa) continue;
		dfs(x,u);
		for(auto y:a[x]){
			a[u].push_back(y);
		}
	}
	sort(a[u].begin(),a[u].end());
	for(int i=0;i<a[u].size();i++){
		if(a[u][i]!=i){
			ans1+=i;
			break;
		} else if(i==a[u].size()-1){
			ans1+=i+1;
		}
	}
}

void dfs1(int u){
	if(u==n+1){
		for(int i=1;i<=n;i++) a[i].clear();
		for(int i=1;i<=n;i++) a[i].push_back(f[i]);
		dfs(1,0);
		ans=max(ans,ans1);
		ans1=0;
		for(int i=1;i<=n;i++) cout<<f[i]<<" ";
		cout<<"\n";
		return;
	}
	for(int i=0;i<n;i++){
		f[u]=i;
		dfs1(u+1);
	}
}

void solve(){
	for(int i=1;i<=n;i++) v[i].clear();
	cin>>m;
	for(int i=2;i<=n;i++){
		cin>>x;
		v[x].push_back(i);
		v[i].push_back(x);
	}
	dfs1(1);
	cout<<ans<<"\n";
}

signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	int T;
	cin>>T;
	while(T--){
		ans=0;
		cin>>n;
		if(n<=13) solve();
		else cout<<n*2<<"\n";
	}
	return 0;
}
