#include <iostream>
#include <cstdio>
#include <vector>
#include <algorithm>
using namespace std;
#define ll long long
ll qPow(ll x,ll y) {
	ll res=1;
	while(y) {
		if(y&1) res=res*x;
		x=x*x;
		y>>=1;
	}
	return res;
}
const int N=8e3+5;
int n,m,a[N];
vector<int> to[N],vec[N];
int ans[N];
void dfs(int u) {
	for(int v:to[u]) {
		dfs(v);
		for(int x:vec[v]) vec[u].push_back(x);
	}
	vec[u].push_back(a[u]);
	sort(vec[u].begin(),vec[u].end());
	int lst=-1;
	for(int x:vec[u]) if(x>lst+1) {
		ans[u]=lst+1;
		return;
	}
	ans[u]=1+*--vec[u].end();
}
void solve() {
	cin>>n>>m;
	for(int v=2,u;v<=n;v++) {
		cin>>u;
		to[u].push_back(v);
	}
	int res=0;
	for(int i=0,sum;i<qPow(n,n);i++) {
//		cout<<i<<endl;
		for(int u=1;u<=n;u++) {
			a[u]=i/qPow(n,u-1)%n;
		}
		sum=0;
		for(int u=1;u<=n;u++) ans[u]=0;
		dfs(1);
		for(int u=1;u<=n;u++) sum+=ans[u];
		for(int u=1;u<=n;u++) vec[u].clear();
		res=max(res,sum);
	}
	cout<<res<<endl;
}
int main() {
//	freopen("tree.in","r",stdin);
//	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	int t; cin>>t;
	while(t--) solve();
	return 0;
}
