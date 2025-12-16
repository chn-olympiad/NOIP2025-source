#include<bits/stdc++.h>
using namespace std;
#define int long long
#define pb push_back
const int N=8005;
int T,n,m,sz[N],ans,mx[N];
vector<int> g[N];
void pf(int now) {
//	cout<<now<<'\n';
	sz[now]=1;
	mx[now]=0;
	for(int to:g[now]) {
		pf(to);
		sz[now]+=sz[to];
		mx[now]=max(mx[now],mx[to]);
	}
	mx[now]+=sz[now];
//	cout<<now<<' '<<mx[now]<<'\n';
}
void sub1() {
	int tmp=0;
	ans=0;
	for(int to:g[1]) {
		pf(to);
		ans+=mx[to];
//		cout<<mx[to]<<' ';
		tmp=max(tmp,sz[to]);
	}
	ans+=tmp+1;
	cout<<ans<<'\n';
}
void solve() {
	cin>>n>>m;
	for(int i=1; i<=n; i++)
		g[i].clear();
	for(int i=2; i<=n; i++) {
		int f;
		cin>>f;
		g[f].pb(i);
	}
	sub1();
}
signed main() {
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>T;
	while(T--)
		solve();
	return 0;
}


