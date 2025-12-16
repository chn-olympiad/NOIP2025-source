#include <bits/stdc++.h>
using namespace std;
const int N=8e3+5;
int p[N],dep[N];
vector<int> v[N];
int lws[N][N];
int qby[N];
void dfs(int x,int fa) {
	int maxn=0;
	dep[x]=dep[fa]+1;
	for(auto to:v[x]) {
		if(to!=fa) {
			dfs(to,x);
			maxn=max(maxn,qby[to]);
		}
	}
	if(v[x].size()!=0)qby[x]=maxn+1;
	else {
		qby[x]=lws[dep[x]][fa]+1;
		lws[dep[x]][fa]++;
	}
}
int ans;
void work(int x,int fa) {
//	cout<<x<<": "<<qby[x]<<'\n';
	if(v[x].size()!=0) {
		ans=ans+qby[x]+1;
	} else if(qby[x]==0) {
		ans++;
	}
	for(auto to:v[x]) {
		if(to!=fa) {
			work(to,x);
		}
	}
}
void solve() {
	ans=0;
	int n,m;
	cin>>n>>m;
	dep[0]=-1;
	for(int i=1; i<=n; i++) {
		qby[i]=0;
		dep[i]=0;
		v[i].clear();
	}
	for(int i=1; i<=m; i++) {
		for(int j=1; j<=n; j++) {
			lws[i][j]=-1;
		}
	}
	for(int i=2; i<=n; i++) {
		cin>>p[i];
		v[p[i]].push_back(i);
	}
	dfs(1,0);
	work(1,0);
	cout<<ans<<'\n';
}
int main() {
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int t;
	cin>>t;
	while(t--)solve();
	return 0;
}
