#include <iostream>
#include <cstdio>
#include <algorithm>
using namespace std;

typedef long long ll;

const int N = 1e3 + 10;
const int M = 1e4 + 10;
const int inf = 2e9;

int n, f[M], ans;
int m, x[N], y[N], s[N];
double mi;

void dfs(int k, ll shengyu, int tot) {
//	cerr <<"trying : "<< k <<" "<< shengyu <<" "<< tot << endl;
	if (k > n || !shengyu) {
		ans = max(ans, tot);
		return;
	}
	dfs(k+1, shengyu, tot);
	
	while (true) {
		shengyu -= x[k];
		tot++;
		if (shengyu >= 0) dfs(k+1, shengyu, tot);
		else return;
		shengyu -= y[k];
		tot++;
		if (shengyu >= 0) dfs(k+1, shengyu, tot);
		else return;
	}
}

int main() {
	ios::sync_with_stdio(false);
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	
	bool flag = false;
	ll xxxx, yyyy;
	
	cin >> n >> m;
	for (int i = 1; i <= n; i++) {
		cin >> xxxx >> yyyy;
		// 避免数据上天 
		if (xxxx > m) xxxx = m << 1;
		if (yyyy > m) yyyy = m << 1;
		
		x[i] = xxxx;
		y[i] = yyyy;
		s[i] = x[i] + y[i];
		if (x[i] < y[i]) flag = true;
	}
	if (flag || (n <= 10 && m <= 20)) {
		// dfs
		ans = 0;
		dfs(1, m, 0);
		cout << ans;
	} else {
		// 背包 
		ans = 0;
		for (int i = 1; i <= n; i++) {
			for (int j = m-x[i]; j; j--) {
				f[j+x[i]] = max(f[j+x[i]], f[j]+1);
			}
			for (int j = s[i]; j <= m; j++) {
				f[j] = max(f[j], f[j-s[i]]+2);
			}
		}
		for (int i = 1; i <= m; i++) {
			ans = max(ans, f[i]);
		}
		cout << ans;
	}
	
	return 0;
}


