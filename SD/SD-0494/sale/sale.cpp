#include<bits/stdc++.h>
#define int long long
using namespace std;

const int N = 1e6 + 7;
const int mod = 998244353;
int c, T;
int a[N];
int qpow(int a, int b) {
	int res = 1;
	while(b) {
		if(b % 2 == 0) a = a * a % mod;
		res = res * a % mod;
		b >>= 1;
	}
	return res % mod;
}

struct node {
	int val, id, w, yj;
}p[N];
bool cmp(node p1, node p2) {
	return p1.val > p2.val;
}
bool cmp1(node p1, node p2) {
	return p1.yj > p2.yj;
//	return p1.w < p2.w;
} 
void solve() {
	int n, m;
	cin >> n >> m;
	for(int i = 1; i <= n; i ++) cin >> a[i];
	int ans = 0;
	for(int s = 0; s < (1 << n); s ++) {
		int res = 0, mm = m;
		for(int i = 1; i <= n; i ++) {
			if(s >> (i - 1) & 1) {
				p[i].val = a[i];
				p[i].w = 1;
			}
			else p[i].val = a[i] / 2, p[i].w = 2;
			
			p[i].yj = a[i];
		}
		sort(p + 1, p + n + 1, cmp);
		for(int i = 1; i <= n; i ++) {
			if(mm >= p[i].w) {
				res += p[i].yj;
				mm -= p[i].w;
			}
		}
		
		sort(p + 1, p + n + 1, cmp1);
		mm = m;
		int res1 = 0;
		for(int i = 1; i <= n; i ++) {
			if(mm >= p[i].w) {
				res1 += p[i].yj;
				mm -= p[i].w;
			}
		}
		if(res1 <= res) {
			ans ++;
		}
	}
	cout << qpow(2, n) << endl; 
}
signed main() {
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	cin >> c >> T;
	while(T --) {
		solve();
	}
}
