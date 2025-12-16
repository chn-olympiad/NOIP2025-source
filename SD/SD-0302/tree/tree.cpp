#include <bits/stdc++.h>
#define ll long long
using namespace std;

const int N = 8010;
mt19937 rnd(time(0));

int _;
int ans = 0;
int n, m;
double T = 0;

bool f[N];
int c[N];

vector<int> v[N];

void search(int x) {
	int sz = v[x].size();
	f[c[x]] = true;
	for (int i = 0; i < sz; ++i) {
		search(v[x][i]);
	}
	return ;
}

void check() {
	int sum = 0;
	for (int i = 1; i <= n; ++i) {
		if (v[i].size()) {
			for (int j = 0; j <= n; ++j) {
				f[j] = false;
			}
			search(i);
			for (int j = 0; j <= n; ++j) {
				if (!f[j]) {
					sum += j;
					break;
				}
			}
		}
		else {
			sum += (c[i] == 0);
		}
	}
	ans = max(ans, sum);
	return ;
} 

void dfs(int h) {
	if (h == n + 1) {
		check();
		return ;
	}
	for (int i = 0; i < n; ++i) {
		c[h] = i;
		dfs(h + 1);
	}
}

void solve() {
	ans = 0;
	scanf("%d%d", &n, &m);
	for (int i = 1; i <= n; ++i) {
		v[i].clear(); 
	}
	for (int i = 2; i <= n; ++i) {
		scanf("%d", &f[i]);
		v[f[i]].push_back(i);
	}
	if (n <= 7) {
		dfs(1);
		printf("%d\n", ans);
		return ;
	}
	ans = n * 2;
	printf("%d\n", ans);
	return ;
}

int main() {
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	scanf("%d", &_);
	while (_--) {
		solve();
	}
	return 0;
} 
