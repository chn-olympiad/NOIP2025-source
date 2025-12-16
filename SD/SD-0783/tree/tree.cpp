#include <bits/stdc++.h>
#define pb push_back
#define ll long long
#define ull unsigned long long
#define pii pair<int,int>
using namespace std;
bool STSTST;

const int N = 8e3 + 5;

int n,m,siz[N],a[N],dep[N],mxx[3];
ll sum,ans;
vector<int> g[N];
bitset<10> inv,val[10];

void dfs(int u){
	val[u].set(a[u]);
	for (auto v : g[u]){
		dfs(v);
		val[u] |= val[v];
	}for (int i = 0;i <= n;++i) if (val[u][i] == 0){
		sum += i;
		break;
	}
}

void ch(int x){
	if (x > n){
		sum = 0;
		for (int i = 1;i <= n;++i){
			for (int j = 0;j < n;++j) val[i][j] = 0;
		}
		dfs(1);
		ans = max(ans,sum);
//		cout << '\n';
		return;
	}for (int i = 0;i < n;++i){
		a[x] = i;
		ch(x + 1);
	}
}

void dfs1(int u){
	siz[u] = 1;
	for (auto v : g[u]){
		dep[v] = dep[u] + 1;
		dfs1(v);
		siz[u] += siz[v];
	}mxx[dep[u]] = max(mxx[dep[u]],siz[u]);
}

void solve(){
	cin >> n >> m;
	ans = 0;
	for (int i = 2,x;i <= n;++i){
		cin >> x;
		g[x].pb(i);
	}
	if (n <= 7){
		ch(1);
		cout << ans << '\n';
		for (int i = 1;i <= n;++i) g[i].clear();
		return;
	}
	if (m == 1){
		cout << n + 1 << '\n';
	}else{
		dfs1(1);
		for (int i = 0;i <= 2;++i) ans += mxx[i];
		cout << ans << '\n';
		for (int i = 0;i <= 2;++i) mxx[i] = 0;
	}for (int i = 1;i <= n;++i) g[i].clear();
}

bool EDEDED;
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios_base::sync_with_stdio(false); cin.tie(0);
//	mt19937 rnd(time(0));
	
	int T;cin >> T;
	while (T--) solve();
	
//	cerr << "time used: " << 1.0 * clock() / CLOCKS_PER_SEC * 1000.0 << " ms\n";
//	cerr << "memory used: " << abs(&STSTST - &EDEDED) / 1024.0 / 1024.0 << " MB\n";
	return 0;
}
