#include <bits/stdc++.h>
#define ll long long
#define ld long double
#define _int __int128
#define PII pair<int, int>
#define mset(_, __) memset(_, __, sizeof(_))
using namespace std;

const int N = 5e4 + 9;
const ll MOD = 1 << 64;
int n, q;
ll a[N], pre[N], res[N];
int L[N], R[N];

void write(_int x) {
	// woc快写怎么写 
}

signed main() {
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
//	freopen("query.ans", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);

	cin >> n;
	for (int i = 1; i <= n; i ++) {
		cin >> a[i];
		pre[i] = pre[i - 1] + a[i]; 
	}
	cin >> q;
	while (q --) {
		int l, r;
		cin >> l >> r;
		mset(res, 0);
		for (int len = l; len <= r; len ++) {
			for (int i = 1; i + len - 1 <= n; i ++) {
				int j = i + len - 1;
				ll s = pre[j] - pre[i - 1];
				for (int k = i; k <= j; k ++) {
					res[k] = max(res[k], s);
				}
			}
		}
		ll ans = 0;
		for (int i = 1; i <= n; i ++) {
			ll cur = i * res[i] % MOD;
			ans ^= cur;
		}
		cout << ans << '\n';
	}

    return 0;
}

/*

Love_Nahida_Forever

!noip@Nov29,2025:dream

怎么还要 __int128 
为什么感觉今年题目比前几年要难啊 
 真服了暴力都写不动  
 感觉可以 jc 别人 (
 
RP++ 

*/

