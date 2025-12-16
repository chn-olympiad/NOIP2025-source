/*
lougu uid : 755270
define int ll
º«µ√À„ø’º‰£°
*/
#include<bits/stdc++.h>
#define ll long long
#define int ll
#define fs first
#define se second
#define pii pair<int, int>
#define pipii pair<int, pii>
#define all(s) s.begin(), s.end()
#define lowbit(x) ((x) & -(x))
#define Mid int mid = (l + r) >> 1;
#define lp (p * 2)
#define rp (p * 2 + 1)
using namespace std;
inline void cmax(int &a, int b){if(a < b)a = b;}
inline void cmin(int &a, int b){if(a > b)a = b;}
const int INF = 3e18;
const int N = 1145;
vector<int>g[N];
int f[N];
int ans = 0;
bitset<N>v[N];
int dfs(int u){
	v[u][f[u]] = 1;
	int res = 0;
	for(int e : g[u]){
		res += dfs(e);
		v[u] |= v[e];
	}
	for(int i = 0; i < 24; i ++)
		if(!v[u][i]){
			res += i; break;
		}
	return res;
}
void ksdof(int p, int n){
	if(p > n){
//		cout << "oijdfklsd\n";
		for(int i = 1; i <= n; i ++)
			v[i].reset();
		int h = dfs(1);
		cmax(ans, h);
//		for(int i = 1; i <= n; i ++)
//			cout << f[i] << " ";
//		cout << "\n" << h << "\n\n";
		return ;
	}
	for(int i = 0; i < n; i ++)
		f[p] = i, ksdof(p + 1, n);
}
int dfs1(int u){
	int res = 0;
	for(int e : g[u]){
		res += dfs1(e);
		v[u] |= v[e];
	}
	for(int i = 0; i <= 1111; i ++)
		if(!v[u][i]){
			res += i + 1;
			v[u][i] = 1;
			return res;
		}
	return res;
}
int dfs2(int u){
	int res = 0;
	int cnt = 0;
	for(int e : g[u]){
		if(!g[e].size())cnt ++;
		else res += dfs2(e), v[u] |= v[e];
	}
	if(cnt){
//		cout << u << " " << cnt << "\n";
//		cout << g[u].size() << "\n";
		int r = 0; 
		for(int i = 0; r < cnt && i <= 1111; i ++)
			if(!v[u][i]){
				r ++, v[u][i] = 1;
				if(r == cnt)break;
			}
		for(int i = 0; i <= 1111; i ++)
			if(!v[u][i]){
				v[u][i] = 1, res += i + 1;
				return res;
			}
		return res;
	}
	for(int i = 0; i <= 1111; i ++)
		if(!v[u][i]){
			res += i + 1;
			v[u][i] = 1;
			return res;
		}
	return res;
}
void solve(){
	ans = 0;
	memset(f, 0, sizeof f);
	int n, m;
	cin >> n >> m;
	for(int i = 1; i <= n; i ++)
		g[i].clear();
	
	for(int i = 2; i <= n; i ++){
		int fa; cin >> fa;
		g[fa].push_back(i);
	}
	if(n <= 8){
		for(int i = 1; i <= n; i ++)
			v[i].reset();
		ksdof(1, n);
		cout << ans << "\n";
		return ;
	}
	for(int i = 1; i <= n; i ++)
			v[i].reset();
	int ans = dfs1(1);
	for(int i = 1; i <= n; i ++)
			v[i].reset();
	cmax(ans, dfs2(1));
	cout << ans << "\n";
}
signed main(){
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	ios :: sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	int T = 1;
	cin >> T;
	while(T --){
		solve();
	}
}

