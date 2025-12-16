#include <bits/stdc++.h>
#define ll long long
#define inf 2147483647 //9223372036854775807
using namespace std;

inline int rd() {
	int x = 0, f = 1; char ch = getchar();
	while(ch < '0' || ch > '9') { if(ch == '-') f = -1; ch = getchar(); }
	while(ch >= '0' && ch <= '9') x = x * 10 + ch - 48, ch = getchar();
	return x * f;
}

vector <int> e[8003];
set <int> s[8003]; 
int n, m, ans, fa[8003], a[8003];

void dfs(int x) {
	if(x > n) {
		int res = 0;
		for(int i = 1; i <= n; i++) s[i].clear();
		for(int i = n; i > 1; i--) {
			s[i].insert(a[i]);
			int t = 0;
			for(int it : s[i]) {
				if(t != it) break;
				t++; 
			}
			res += t;
			for(int it : s[i]) s[fa[i]].insert(it);
		}
		int t = 0, f = 0;
		for(int it : s[1]) {
			if(t != it) {
				if(f) break;
				f = 1;
			}
			t++;
		}
		if(!f) t++; 
		res += t;
		ans = max(ans, res);
		return;
	}
	for(int i = 0; i <= n; i++) {
		a[x] = i;
		dfs(x + 1);
	}
}
void solve() {
	n = rd(), m = rd();
	for(int i = 2; i <= n; i++) fa[i] = rd(), e[fa[i]].push_back(i);
	dfs(2);
	cout << ans << '\n';
}
signed main() {
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	for(int _ = rd(); _--; ) solve(); 
	return 0;
}
/*
1
5 2
1 1 2 2

*/

