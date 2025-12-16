#include <iostream>
#include <cstdio>
#include <algorithm>
#include <cstring>
using namespace std;

typedef long long ll;

const int N = 1e3 + 10;
const int inf = 2e9;
const int mod = 998244353;

struct node {
	int prc, yuan, cot;
	bool operator < (const node &aaa) const {
		if (prc == aaa.prc) return yuan < aaa.yuan;
		return prc < aaa.prc;
	}
} b[N];

int n, a[N], m, mm;
int ss2[N];
int sum;
ll ans1, ans2, f[N];

void go_ans() {
	ss2[0] = 1;
	for (int i = 1; i <= n; i++) {
		ss2[i] = (ss2[i-1] << 1) % mod;
	}
}

int main() {
	ios::sync_with_stdio(false);
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);

	go_ans();
	
	int c, t;
	cin >> c >> t;
	while (t--) {
		sum = 0;
		
		cin >> n >> m;
		for (int i = 1; i <= n; i++) {
			cin >> a[i];
			a[i] <<= 1;
		}
		for (int i = 0; i < (1<<n); i++) {
			memset(f, 0, sizeof(f));
			for (int j = 1; j <= n; j++) {
				if (i & (1<<(j-1))) b[j] = {a[j]>>1, a[j], 2};
				else b[j] = {a[j], a[j], 1};
			}
			
			ans1 = ans2 = 0;
			
			mm = m;
			sort(b+1, b+n+1);
			for (int j = n; j >= 1; j--) {
				if (mm >= b[j].cot) {
					mm -= b[j].cot;
					ans1 += b[j].yuan;
				}
			}
			
//			cout <<"running : "<< endl;
			for (int j = n; j >= 1; j--) {
				for (int k = m-b[j].cot; k >= 0; k--) {
					f[k+b[j].cot] = max(f[k+b[j].cot], f[k]+b[j].yuan);
				}
//				for (int k = 1; k <= m; k++) cout << f[k] <<" ";
//				cout << endl;
			}
			for (int j = 1; j <= m; j++) {
				ans2 = max(ans2, f[j]);
			}
			
			if (ans1 == ans2) sum++;
		}
		cout << sum << endl;
	}
	
	return 0;
}
/*
0 1
5 5
6 5 3 3 4
*/

