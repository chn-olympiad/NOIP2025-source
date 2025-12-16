#include <iostream>
#include <cstdio>
#include <cstring>
#include <algorithm>
#include <cmath>
#include <vector>
#define fi first
#define se second
#define ull unsigned long long
#define int long long
using namespace std;

inline int rd() {
	int x = 0, w = 1;
	char c = getchar();
	while(c < 48 || c > 57) {
		if(c == 45) w = -1;
		c = getchar();
	}
	while(c >= 48 && c <= 57) {
		x = (x << 1) + (x << 3) + (c ^ 48);
		c = getchar();
	}
	return x * w;
}

const int N = 50005;
int n, q, k[N], a[N], sum[N], cnt, s[N], Q[N];
ull ans[N];

signed main() {
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	n = rd();
	for(int i = 1; i <= n; i ++) a[i] = rd();
	for(int i = 1; i <= n; i ++) sum[i] = sum[i - 1] + a[i];
	q = rd();
	while(q --) {
		int l = rd(), r = rd();
		for(int i = 1; i <= n; i ++) k[i] = -1e18;
		if((r - l + 1) * n < 20000000) {
			for(int len = r; len >= l; len --) {
				cnt = 0;
				for(int j = len; j <= n; j ++) {
					s[++ cnt] = sum[j] - sum[j - len];
				}
				for(int j = cnt + 1; j <= n + 1; j ++) s[j] = -1e18;
				
				int L = 1, R = 0; 
				for(int j = 1; j <= n; j ++) {
					while(L <= R && s[j] > s[Q[R]]) R --;
					Q[++ R] = j;
					while(L <= R && Q[L] + len <= j) L ++;
					k[j] = max(k[j], s[Q[L]]);
				}
			}
		}
		else {
			int mid = (l + r) / 2; 
			for(int len = l; len <= r; len += (r - l + 1) / 100) {
				cnt = 0;
				for(int j = len; j <= n; j ++) {
					s[++ cnt] = sum[j] - sum[j - len];
				}
				for(int j = cnt + 1; j <= n + 1; j ++) s[j] = -1e18;
				
				int L = 1, R = 0; 
				for(int j = 1; j <= n; j ++) {
					while(L <= R && s[j] > s[Q[R]]) R --;
					Q[++ R] = j;
					while(L <= R && Q[L] + len <= j) L ++;
					k[j] = max(k[j], s[Q[L]]);
				}
			}
			int len = r;
			cnt = 0;
			for(int j = len; j <= n; j ++) {
				s[++ cnt] = sum[j] - sum[j - len];
			}
			for(int j = cnt + 1; j <= n + 1; j ++) s[j] = -1e18;
			
			int L = 1, R = 0; 
			for(int j = 1; j <= n; j ++) {
				while(L <= R && s[j] > s[Q[R]]) R --;
				Q[++ R] = j;
				while(L <= R && Q[L] + len <= j) L ++;
				k[j] = max(k[j], s[Q[L]]);
			}
		} 
		
		ull ANS = 0;
		for(int i = 1; i <= n; i ++) ans[i] = i * (k[i]);
		for(int i = 1; i <= n; i ++) {
			ANS ^= ans[i]; 
		}
		cout << ANS << "\n";
	} 
	return 0;
}

