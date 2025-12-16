#include <iostream>
#include <algorithm>
#include <queue>
#include <cstring>
#define pii pair<int, int>
#define fir first
#define sec second
#define db double
#define int long long
using namespace std;

const int N = 5e3 + 5, mod = 998244353;

struct node {
	int val, w;
	db val2;
}b[N];

int n, m, cnt, a[N], w[N], f[N * 2];

int qpow(int a, int b) {
	int res = 1;
	while(b) {
		if(b & 1) res = res * a % mod;
		a = a * a % mod;
		b >>= 1;
	} 
	return res;
}

bool cmp(node x, node y) {
	if(x.val2 == y.val2) return x.val > y.val;
	return x.val2 > y.val2;
}

void dfs(int x) {
	if(x == n + 1) {
		memset(f, 0, sizeof(f));
		for(int i = 1; i <= n; i++) {
			for(int j = w[i]; j <= m; j++) {
				f[j - w[i]] = max(f[j - w[i]], f[j] + a[i]);
			}
		}
		int sum = 0, maxn = 0;
		for(int i = 0; i <= m; i++) maxn = max(maxn, f[i]);
		for(int i = 1; i <= n; i++) {
			b[i] = {a[i], w[i], (db)a[i] / (db)w[i]};
		}
		sort(b + 1, b + n + 1, cmp);
		int tmp = m;
		for(int i = 1; i <= n; i++) {
			if(tmp == 0) break;
			if(b[i].w <= tmp) {
				tmp -= b[i].w;
				sum += b[i].val;
			}
		}
		if(maxn == sum) {
//			cout << maxn << endl;
			cnt++;
//			for(int i = 1; i <= n; i++) cout << w[i] << ' ';
//			cout << endl;
		}
		return;
	}
	w[x] = 1;
	dfs(x + 1);
	w[x] = 2;
	dfs(x + 1);
}

signed main() {
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	int c, t;
	cin >> c >> t;
	if(c <= 5) {
		while(t--) {
			cnt = 0;
			cin >> n >> m;
			for(int i = 1; i <= n; i++) cin >> a[i];
			dfs(1);
			cout << cnt << endl;
		}
	}
	if((c >= 7 && c <= 9) || (c >= 14 && c <= 15)) {//m=2
		
	}
	if(c == 16) {//m=2n-1
		while(t--) {
			cnt = 0;
			cin >> n >> m;
			for(int i = 1; i <= n; i++) {
				cin >> a[i];
				w[i] = 2;
			}
			
			memset(f, 0, sizeof(f));
			for(int i = 1; i <= n; i++) {
				for(int j = w[i]; j <= m; j++) {
					f[j - w[i]] = max(f[j - w[i]], f[j] + a[i]);
				}
			}
			int sum = 0, maxn = 0;
			for(int i = 0; i <= m; i++) maxn = max(maxn, f[i]);
			for(int i = 1; i <= n; i++) {
				b[i] = {a[i], w[i], (db)a[i] / (db)w[i]};
			}
			sort(b + 1, b + n + 1, cmp);
			int tmp = m;
			for(int i = 1; i <= n; i++) {
				if(tmp == 0) break;
				if(b[i].w <= tmp) {
					tmp -= b[i].w;
					sum += b[i].val;
				}
			}
			if(maxn == sum) cout << qpow(2, n) << endl;
			else cout << (qpow(2, n) - 1 + mod) % mod << endl;
		}
	}
	if(c == 17) {//m=2n-2
		
	}
	if(c == 18) {
		while(t--) {
			cin >> n >> m;
			for(int i = 1; i <= n; i++) cin >> a[i];
			cout << qpow(2, n) << endl;
		} 
	}
	return 0;
}
/*
0 1
3 2
1 3 5

6



16 1
5 9
14935669 232073028 286242936 253097691 271307267

32

16 1
5 9
104077869 356169171 252091302 252091302 356169171

32
*/
