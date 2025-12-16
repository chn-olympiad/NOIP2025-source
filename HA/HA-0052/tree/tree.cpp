#include<iostream>
#include<cstdio>
#include<vector>
using namespace std;
#define MAXN 8005
#define pii pair<long long, long long>
#define fi first
#define se second

long long read() {
	long long x = 0, f = 1;
	char c = getchar();
	while(c > 57 || c < 48) { if(c == 45) f = -1; c = getchar(); }
	while(c >= 48 && c <= 57) { x = (x << 1) + (x << 3) + (c - 48); c = getchar(); }
	return x * f;
}

long long T, n, m, p[MAXN], a[MAXN], ans, si[MAXN];
vector<long long> v[MAXN];

pii dfs1(long long x, long long S, long long res) {
	long long pS = S, pres = res;
	for(auto y : v[x]) if(y != p[x]) {
		pii p = dfs1(y, pS, pres);
		S |= p.fi, res += p.se;
	}
	//cerr << x << " " << S << " " << res << "\n";
	S |= (1 << a[x]);
	for(int i = 0; i <= 20; i ++)
		if(!((S >> i) & 1)) { res += i; break; }
	//cerr << x << " " << S << " " << res << "\n";
	return {S, res};
}

void dfs(long long x) {
	if(x > n) { 
		pii res = dfs1(1, 0, 0);
		if(ans < res.se) {
			//for(int i = 1; i <= n; i ++) cerr << a[i] << " ";
			//cerr << res.fi << " " << res.se << "\n";
			ans = res.se;
		}
		return; 
	}
	for(int i = 0; i < n; i ++) a[x] = i, dfs(x + 1);
	return;
}

void dfs2(long long x) {
	si[x] = 1;
	for(auto y : v[x]) if(y != p[x])
		dfs2(y), si[x] += si[y];
	return;
}

int main() {
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	
	T = read();
	while(T --) {
		n = read(), m = read(), ans = 0;
		for(int i = 1; i <= n; i ++) v[i].clear();
		for(int i = 2; i <= n; i ++) {
			p[i] = read();
			v[i].push_back(p[i]);
			v[p[i]].push_back(i);
		}
		if(n <= 7) {
			//dfs2(1), si[0] = n;
			//for(int i = 1; i <= n; i ++) cerr << si[i] << " ";
			//cerr << "\n";
			dfs(1);
			cout << ans << "\n";
			continue;
		}
	}
	return 0;
}

/*
2
5 2
1 1 2 2
7 2
1 1 2 2 2 3

11:19 Accept 1~2 8pts
*/
