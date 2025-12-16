//Away From OI -- @Trubiacy_
#include <bits/stdc++.h>
#define int long long
#define INF 0x3f3f3f3f3f3f3f3f
#define rep(i, a, b) for(int i = (a); i <= (b); i++)
#define per(i, a, b) for(int i = (a); i >= (b); i--)
#define pii pair<int, int>
#define pb push_back
using namespace std;

namespace Tbc {
	const int N = 5e4 + 29;
	int n, q;
	int a[N], sum[N];

	void solve() {
		cin >> n;
		rep (i, 1, n) {
			cin >> a[i];
			sum[i] = sum[i - 1] + a[i];
		}
		cin >> q;
		while(q--) {
			int l, r; cin >> l >> r;
			int ans = 0;
			rep (i, 1, n) {
				int res = -INF;
				rep (k, l, r) {
					for (int ll = max(i - k + 1, 0ll); ll <= i; ll++) {
						int rr = ll + k + 1;
						res = max(res, sum[rr]- sum[ll - 1]);
					}
				}
				ans ^= res;
			}
			cout << ans << endl;
		}
	}
}

signed main() {
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	int Trubiacy_ = 1;
//	cin >> Trubiacy_;
	while (Trubiacy_--) Tbc::solve();
	return 0;
}
/*
现在是 12:45
还有 15min 我就正式退役了
从这次比赛来看，拿到省一的概率为 0
就真的……不知道怎么说……
正式打 OI 应该是 2022 年 10 月份
三年了，
终究是一场空吗……
那年我作为一个女孩子执意学习 OI
为的就是两个字“热爱”
文化课不算出众的我在 2023 年 CSP-J 中拿下省一擦边得到了 zbsy 的信竞生保送名额
当时我以为一切都会变好的……
结果并不是……
文化课越来越差，竞赛也是一直不尽人意……
我到底该何去何从……
到底要怎么样才对得起自己这三年的努力……
我不知道……
但这次，我是真的给我的 OI 生涯留下遗憾了……
如果有人看到 Trubiacy_ 的 T4 注释
可以到 Trubiacy.github.io 或者我的洛谷专栏点进去看看我的退役记
陪 Trubiacy_，或者说初柏溪，一个普普通通的小女孩
陪她再走一遍这场为热爱奔赴的酣畅淋漓。
谢谢……
我该在哪里停留？我问我自己。

Bye Bye OI. 
*/

