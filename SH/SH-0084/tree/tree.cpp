#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll INF=1e18;
const ll N=8010;
#define up(i,a,b) for (ll i=(a);i<=(b);++i)
#define down(i,a,b) for (ll i=(a);i>=(b);--i)
ll T,n,MAXDEP,fa[N];
vector<ll> e[N];
namespace BF{
	const ll N=10;
	ll num[N];
	ll ans[N];
	bitset<N> f[N];
	ll ANS;
	void PushUp(ll u) {
		for (ll v:e[u]) {
			PushUp(v);
			f[u]|=f[v];
		}
		while (f[u][ans[u]]) {
			++ans[u];
		}
	}
	void GetAns() {
		memset(ans,0,sizeof(ans));
		up(u,1,n) {
			f[u]=0;
			f[u][num[u]]=true;
		}
		PushUp(1);
		ll sum=0;
		up(u,1,n) {
			sum+=ans[u];
		}
		ANS=max(ANS,sum);
	}
	void dfs(ll x) {
		if (x==n+1) {
			GetAns();
			return;
		}
		up(i,0,n-1) {
			num[x]=i;
			dfs(x+1);
		}
	}
	void solve() {
		up(i,2,n) {
			cin>>fa[i];
			e[fa[i]].push_back(i);
		}
		dfs(1); 
		cout<<ANS<<'\n';
	}
}
namespace M2{
	ll dep[N];
	vector<ll> leaves[N];
	void dfs(ll u) {
		bool isLeaf=true;
		for (ll v:e[u]) {
			isLeaf=false;
			dep[v]=dep[u]+1;
			dfs(v);
		}
		if (isLeaf) {
			leaves[fa[u]].push_back(u);
		}
	}
	ll num[N];
	ll ans[N];
	void pshup(ll u) {
		if (num[u]!=-1) {
			return;
		}
		ll mx=-1;
		for (ll v:e[u]) {
			pshup(v);
		}
		for (ll v:e[u]) {
			if (num[v]!=-1) {
				mx=max(mx,num[v]);
			}
		}
		for (ll v:e[u]) {
			if (num[v]==-1) {
				num[v]=++mx;
				if (num[v]==0) {
					ans[v]=1;
				} else {
					ans[v]=0;
				}
			}
		}
		num[u]=++mx;
		ans[u]=num[u]+1;
	}
	void solve() {
		memset(num,-1,sizeof(num));
		memset(ans,0,sizeof(ans));
		up(i,1,n) {
			e[i].clear();
			leaves[i].clear();
		}
		up(i,2,n) {
			cin>>fa[i];
			e[fa[i]].push_back(i);
		}
		dfs(1);
		up(u,1,n) {
			ll id=0;
			if (dep[u]!=MAXDEP-1) continue;
			for (ll v:leaves[u]) {
				num[v]=id++;
				if (num[v]==0) {
					ans[v]=1;
				} else {
					ans[v]=0;
				}
			}
		}
		pshup(1);
		ll sum=0;
		up(u,1,n) {
			sum+=ans[u];
		}
		cout<<sum<<'\n';
	}
}
int main() {
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0); cout.tie(0);
	cin>>T;
	while (T--) {
		cin>>n>>MAXDEP;
		if (MAXDEP<=2) {
			M2::solve();
			continue;
		}
		if (n<=7) {
			BF::solve();
			continue;
		}
		M2::solve();
	}
	return 0;
}

