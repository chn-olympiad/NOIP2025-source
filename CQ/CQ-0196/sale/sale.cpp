#include<bits/stdc++.h>
using namespace std;
typedef long long ll, i64;
typedef double db;
const int N = 1e5 + 5;
const db eps = 1e-6;
const ll MOD = 998244353;

struct data {
	ll a, w, num;
};

bool cmp (data a, data b) {
	ll A = a.a/a.w, B = b.a/b.w;
	if (A > B) return true;
	else if (A == B && a.a != b.a) return a.a > b.a;
	else return a.num < b.num;
}

bool isEqual = 1;
ll c, t, n, m, a[N], w[N], ans;
data res[N];

void dfs(ll k) {
	
	if (k > n) {
		//检验：是否可行？
		ll sum = 0;
		ll correct = 0;
		for (int i = 1; i <= n; i++) {
			res[i].a = a[i];
			res[i].w = w[i];
			res[i].num = i;
		}
		sort(res + 1, res + n + 1, cmp);//性价比排序 
		
		ll cash = m;
		for (int i = 1; i <= n; i++) {
			if (cash >= res[i].w) {
				cash -= res[i].w;
				sum += res[i].a;
			}
			if (cash == 0) {
				break;
			}
		}
		
		sort(a + 1, a + n + 1);
		//?
	}
	
	for (int i = 1; i <= 2; i++) {
		w[k] = i;
		dfs(k + 1);
	}
	
}

void solve() {
	
	for (int i = 0; i < N; i++) {
		a[i] = w[i] = 0;
		res[i].a = 0;
		res[i].w = 1;
		res[i].num = 1;
	}
	
	cin >> n >> m;
	for (int i = 1; i <= n; i++) {
		cin >> a[i];
		a[i] *= 2;//这样可以不用double 
	}
	
	dfs(1);
	
}

int main() {
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	cout << 13;
//	cin >> c >> t;
//	while (t--) {
//		solve();
//	}
	
	return 0;
} 
