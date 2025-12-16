#include <bits/stdc++.h>
using namespace std;

typedef long long ll;

const int N = 1e5 + 5, mod = 998244353;

int n, m;
int a[N], b[N];
ll dp[N];
ll maxn, ans;

struct fn{
	int x, d, id;
	bool operator < (const fn &t)const{
		if (x != t.x) return x > t.x;
		if (d != t.d) return d > t.d;
		return id < t.id; 
	}
}tmp[N];

ll qm(ll a, ll b){
	ll res = 1;
	while (b){
		if (b & 1) res = res * a % mod;
		a = a * a % mod, b >>= 1;
	}
	return res;
}

void dfs(int id){
	if (id == n + 1){
		for (int i = 1; i <= n; i++) tmp[i] = {a[i] * (3 - b[i]), b[i], i};	
		sort(tmp + 1, tmp + 1 + n);
		ll sum = 0;
		int tm = m;
		for (int i = 1; i <= n; i++){
			if (tm >= tmp[i].d) tm -= tmp[i].d, sum += tmp[i].x / (3 - tmp[i].d);
		}
		
		for (int i = 0; i <= m; i++) dp[i] = 0;
		for (int i = 1; i <= n; i++){
			for (int j = m; j >= b[i]; j--){
				dp[j] = max(dp[j], dp[j - b[i]] + a[i]);
			}
		}
		if (sum == dp[m]) ans = (ans + 1) % mod;
		return ; 
	}
	
	b[id] = 1;
	dfs(id + 1);
	b[id] = 2;
	dfs(id + 1);
} 

int main()
{
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	
	ios::sync_with_stdio(false);
	cin.tie(0), cout.tie(0);
	
	int T; cin >> T >> T;
	while (T--){
		int minn = 1e9;
		cin >> n >> m;
		for (int i = 1; i <= n; i++) cin >> a[i], minn = min(minn, a[i]);
		
		if (m == 2 * n - 1){
			cout << qm(2, n) << '\n';
			continue;
		} 
		
		maxn = ans = 0;
		dfs(1);
		
		cout << ans << '\n';
	}
	
	return 0;	
} 
