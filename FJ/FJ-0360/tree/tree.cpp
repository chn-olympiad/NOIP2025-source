#include<bits/stdc++.h>
#define F(i,a,b) for ( int i=a; i<=b; i++)
#define FF(i,a,b) for ( int i=a; i>=b; i--)
#define pb push_back
#define emb emplace_back
#define lp (p<<1)
#define rp (p<<1|1)
#define LB(x) (x & -x) 
#define mem(a,x) memset(a,x,sizeof(a))
#define END cout <<'\n'
using ll =long long;
using ull =unsigned long long;
using db =double;
using ldb =long double;
const int MAXN =1e4+5;

using namespace std;
vector<int> g[MAXN];
int n,m,fat[MAXN];

namespace Sub1{
	int dep[MAXN],siz[MAXN],maxdep;
	void dfs( int pos,int fa) {
		dep[pos] =dep[fa] +1,maxdep =max(maxdep,dep[pos]);
		siz[pos] =1;
		for ( auto to:g[pos]) {
			if ( to ==fa) continue;
			dfs(to,pos),siz[pos] +=siz[to];
		} 
	}
	void solve() {
		F ( i,1,n) dep[i] =0,siz[i] =0; maxdep =0; 
		dfs(1,0); ll ans =0;
		if ( maxdep ==1) {
			ans =siz[1];
		}
		else {
			int mx =0;
			F ( i,1,n) {
				if ( dep[i] ==1) {
					ans +=siz[i],mx =max(siz[i],mx);
				}
			}
			cout <<n <<' ' <<mx <<'\n';
		}
	}	
}

namespace Sub2{
	int dep[MAXN],siz[MAXN];
	ll a[MAXN],ans;
	set<ll> rcd[MAXN];
	ll dfs( int pos,int fa) {
		if ( g[pos].size() ==1) return a[pos];	
		for ( auto to:g[pos]) {
			if ( to ==fa) continue;
			a[pos] =max(a[pos],dfs(to,pos));
		}
		++a[pos]; return a[pos];
	}
	void dfs2( int pos,int fa) {
		if ( g[pos].size() ==1) {
			if ( !a[pos]) ++ans;
			return; 
		}
		for ( auto to:g[pos]) {
			if ( to ==fa) continue;
			dfs2(to,pos);
		}
		ans +=a[pos]+1;
	}
	void solve() {
		F ( i,1,n) dep[i] =0,siz[i] =0,a[i] =0;
		F ( i,1,n) rcd[i].clear(); ans =0;
		vector<vector<int> > leaf(n+5); 
		F ( i,1,n) {
			if ( g[i].size() >1) continue;
			leaf[fat[i]].push_back(i);
		}
		F ( i,1,n) {
			if ( !leaf[i].size()) continue;
			int cnt =0;
			for ( auto j:leaf[i]) a[j] =cnt++;
		} 
		a[1] =dfs(1,0);
//		F ( i,1,n) cout <<a[i] <<' ' ; END;
		dfs2(1,0);
		cout <<ans <<'\n';
	}
}

void solve() {
	cin >>n >>m;
	F ( i,1,n) g[i].clear();
	F ( i,2,n) {
		int p; cin >>p; fat[i] =p;
		g[p].emb(i),g[i].emb(p);
	} 
//	if ( m==2) 2
//	Sub1::solve();
	Sub2::solve();
}

signed main() {
	ios::sync_with_stdio(false),cin.tie(0);
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	
	int T; cin >>T;
	while ( T--) solve();
	
	return 0;
} 
/****
2 
5 2
1 1 2 2
7 2
1 1 2 2 2 3 
****/
