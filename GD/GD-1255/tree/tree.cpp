#include <bits/stdc++.h>
#define N 8005

using namespace std;

int T, n, m, s[N], mex[N], fa[N], num[N], ans;
bool b[N][N];

vector<int> v[N], gl;

int rd() {
	char ch = getchar();
	int S = 0, F = 1;
	while(ch < '0' || ch > '9') {
		if(ch == '-') F = -1;
		ch = getchar();
	}
	while(ch >= '0' && ch <= '9') {
		S = (S << 3) + (S << 1) + (ch ^ 48);
		ch = getchar();
	}
	return S * F;
}

void paint(int x, int fx) {
	if(v[x].size() == 0) return ;
	s[x] = 0;
	for(int p, i = 0; i < v[x].size(); i++) {
		p = v[x][i];
		if(p == fx) continue;
		paint(p, x);
		s[x] = max(s[x], s[p] + 1);
	}
}

void get(int x, int fx) {
	b[x][ s[x] ] = 1;
	for(int p, i = 0; i < v[x].size(); i++) {
		p = v[x][i];
		if(p == fx) continue;
		get(p, x);
		for(int i = 0; i < s[x]; i++)
		if(b[p][i]) b[x][i] = 1;
	}
	while(b[x][ mex[x] ]) mex[x] ++;
}

void dfs(int x) {
	if(x == gl.size() ) {
		memset(b, 0, sizeof(b) );
		memset(mex, 0, sizeof(mex) );
		paint(1, 0);
		get(1, 0);
		int t = 0;
		for(int i = 1; i <= n; i++) t += mex[i];
		ans = max(ans, t);
		return ;
	}
	s[ gl[x] ] = 0;
	dfs(x + 1);
	if(s[ gl[x] ] != num[ gl[x] ]) {
		s[ gl[x] ] = num[ gl[x] ];
		dfs(x + 1);
	}
}

void solve() {
	n = rd(); m = rd();
	
	for(int i = 1; i <= n; i++) v[i].clear();
	ans = 0;
	
	for(int i = 2; i <= n; i++) {
		fa[i] = rd();
		num[i] = v[ fa[i] ].size();
		v[ fa[i] ].push_back(i);
	}
	gl.clear();
	for(int i = 1; i <= n; i++)
	if(v[i].size() == 0) gl.push_back(i);
	dfs(1);
	printf("%d\n", ans);
}

int main() {
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	T = rd();
	while(T --) solve();
	return 0;
}
