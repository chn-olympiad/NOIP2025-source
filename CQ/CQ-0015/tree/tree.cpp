#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define ull unsigned long long
#define db double
#define str string
#define fi first
#define se second
#define MP make_pair
#define pb push_back
#define pii pair<int,int>
#define pll pair<ll,ll>
#define all(x) (x).begin(),(x).end()
#define ms(a,t) memset(a,t,sizeof(a))
#define lowbit(x) ((x)&(-(x)))
const int maxn = 4000+10;
const int maxm = 360+10;
const ll INF = 0x3f3f3f3f;
const db eps = 1e-6;
const ll mod = 1e9+7;
int n,m;
int fa[maxn];
vector<int> G[maxn];
ll f[maxm][maxm][maxm];
ll g[maxm][maxm];
ll tmp[maxm][maxm];
int siz[maxn];
void dfs(int x) {
	siz[x] = 1;
	f[x][0][1] = 0; f[x][1][0] = f[x][0][0] = f[x][1][1] = -INF;
	g[x][0] = -INF; g[x][1] = 0;
	for(int to : G[x]) {
		dfs(to);
		for(int i = 0; i <= siz[x]; i++) {
			for(int u = 0; u+i <= siz[x]; u++) {
				for(int v = 0; v <= siz[to]; v++) {
					tmp[i][u+v] = max(tmp[i][u+v],f[x][i][u] + g[to][v]);
				}
			}
		}
		for(int i = 0; i <= siz[to]; i++) {
			for(int u = 0; u <= siz[x]; u++) {
				for(int v = 0; v+i <= siz[to]; v++) {
					tmp[i][u+v] = max(tmp[i][u+v],g[x][u] + f[to][i][v]);
				}
			}
		}
		siz[x] += siz[to];
		for(int i = 0; i <= siz[x]; i++) g[x][i] = -INF;
		for(int i = 0; i <= siz[x]; i++) {
			for(int j = 0; j <= siz[x]; j++) {
				f[x][i][j] = tmp[i][j];
				g[x][j] = max(g[x][j],f[x][i][j]);
				tmp[i][j] = -INF;
			}
		}
	}
	for(int i = 1; i <= siz[x]; i++) {
		for(int j = 0; j < siz[x]; j++) {
			f[x][i][j] = max(f[x][i][j],f[x][i-1][j+1]);
		}
	}
	for(int i = 0; i <= siz[x]; i++) {
		for(int j = 0; j <= siz[x]; j++) {
			f[x][i][j] += i;
		}
	}
	for(int i = 0; i <= siz[x]; i++) {
		g[x][i] = -INF;
	}
	for(int i = 0; i <= siz[x]; i++) {
		for(int j = 0; j <= siz[x]; j++) {
			g[x][j] = max(g[x][j],f[x][i][j]);
		}
	}
//	cerr<<x<<' '<<g[x][0]<<' '<<g[x][1]<<' '<<f[x][0][1]<<' '<<f[x][1][1]<<'\n';
}
void Solve() {
	cin >> n >> m;

	for(int i = 0; i <= n; i++) {
		for(int j = 0; j <= n; j++) {
			tmp[i][j] = -INF;
		}
	}
	for(int i = 2; i <= n; i++) {
		cin >> fa[i]; G[fa[i]].pb(i);
	}
	dfs(1);
	ll ans = 0; for(int i = 0; i <= n; i++) ans = max(ans,f[1][i][0]);
	cout<<ans<<'\n';
	for(int i = 1; i <= n; i++) G[i].clear();
}
int main() {
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);
//	int id; cin >> id;
	int tt; cin >> tt; while(tt--)
	Solve();
	return 0;
}
