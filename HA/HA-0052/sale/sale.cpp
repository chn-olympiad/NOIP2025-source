#include<iostream>
#include<cstdio>
#include<algorithm>
#include<unordered_map>
using namespace std;
#define MAXN 10005
#define MOD 998244353
#define INF 0x3f3f3f3f3f3f3f3f
#define fi first
#define se second

long long read() {
	long long x = 0, f = 1;
	char c = getchar();
	while(c > 57 || c < 48) { if(c == 45) f = -1; c = getchar(); }
	while(c >= 48 && c <= 57) { x = (x << 1) + (x << 3) + (c - 48); c = getchar(); }
	return x * f;
}

long long c, T, n, m, ans, dp[MAXN], pw[MAXN];
struct node { long long x, y, id; } a[MAXN];
unordered_map<long long, long long> mp;

bool cmp(node l, node r) {
	if(1.0 * l.x / l.y == 1.0 * r.x / r.y) return l.x > r.x;
	return 1.0 * l.x / l.y > 1.0 * r.x / r.y;
}

bool cmp1(node l, node r) { return l.id < r.id; }

int main() {
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	
	c = read(), T = read();
	if(c <= 5) {
		while(T --) {
			n = read(), m = read(), ans = 0;
			for(int i = 1; i <= n; i ++) a[i].x = read(), a[i].id = i;
			for(int S = 0; S < (1 << n); S ++) {
				for(int i = 0; i < n; i ++) 
					if((S >> i) & 1) a[i + 1].y = 1;
					else a[i + 1].y = 2;
				sort(a + 1, a + n + 1, cmp);
				long long p = m, r1 = 0, r2 = 0;
				for(int i = 1; i <= n; i ++) 
					if(p >= a[i].y) p -= a[i].y, r1 += a[i].x;
				for(int i = 0; i <= m; i ++) dp[i] = 0;
				for(int i = 1; i <= n; i ++) for(int j = m; j >= a[i].y; j --)
					dp[j] = max(dp[j], dp[j - a[i].y] + a[i].x);
				for(int i = 0; i <= m; i ++) r2 = max(r2, dp[i]);
				sort(a + 1, a + n + 1, cmp1);
				if(r1 == r2) {
					//for(int i = 1; i <= n; i ++) cerr << a[i].y << " ";
					//cerr << r1 << "\n";
					ans = (ans + 1) % MOD;
				}
			}
			cout << ans << "\n";
		}
		return 0;
	}
	if(c == 18 || c == 16) { 
		while(T --) {
			n = read(), m = read(); long long res = 1;
			for(int i = 1; i <= n; i ++) a[i].x = read(), a[i].id = i;
			for(int i = 1; i <= n; i ++) res = res * 2 % MOD;
			cout << res << "\n";
		}
		return 0;
	}
	if(c == 0) {
		while(T --) {
			n = read(), m = read(); 
			long long res = 1, minn = INF, mk = 0;
			for(int i = 1; i <= n; i ++) 
				a[i].x = read(), a[i].id = i, minn = min(minn, a[i].x);
			for(int i = 1; i <= n; i ++) res = res * 2 % MOD;
			for(int i = 1; i <= n; i ++) if(a[i].x == minn) mk ++;
			if(mk >= 2) { cout << res << "\n"; continue; }
			for(int i = 1; i <= n; i ++) {
				if(a[i].x != minn) continue;
				bool fg = true;
				for(int j = 1; j <= n; j ++) if(i != j && a[j].x != minn)
					if(a[i].x * 2 > a[j].x) { fg = false; break; }
				if(!fg) { res = (res - 1 + MOD) % MOD; break; }
			}
			cout << res << "\n";
		}
		return 0;
	}
	if((c >= 7 && c <= 9) || (c >= 14 && c <= 15)) {
		pw[0] = 1;
		for(int i = 1; i < MAXN; i ++) pw[i] = pw[i - 1] * 2 % MOD;
		while(T --) {
			n = read(), m = read();
			//cerr << n << " " << m << "\n";
			long long maxn = 0, res = pw[n]; mp.clear();
			for(int i = 1; i <= n; i ++) 
				a[i].x = read(), a[i].id = i, maxn = max(maxn, a[i].x);
			for(int i = 1; i <= n; i ++) mp[a[i].x] ++;
			for(auto i : mp) if(i.fi * 2 > maxn) {
				long long mk = pw[i.se - 1];
				for(auto j : mp) if(i.fi + j.fi < maxn) 
					mk = mk * pw[j.se] % MOD;
				res = (res - mk + MOD) % MOD;
			}
			cout << (res + 1) % MOD << "\n";
		}
		return 0;
	}
	return 0;
}

/*
0 1
3 2
1 3 5

10:16 Accept 1~5 20pts
10:22 Accept 18 24pts
10:34 Aceept 16 28pts
10:53 Accept 17 32pts
12:00 find a (m=2) data!
12:14 oh, it's wrong.
12:28 oh! I know how to write.
12:35 Accept 7~9 14~15 52pts
*/
