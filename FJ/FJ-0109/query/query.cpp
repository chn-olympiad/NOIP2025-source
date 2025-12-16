#include <bits/stdc++.h>
// DO NOT USE #dill in the final code
// DO NOT WRITE any useless comments, such as travel note before having no points to get
// YOU ONLY HAVE THE VERY LAST CHANCE.
#define rep(x, y, z) for(int x = (int)(y);x <= (int)(z);x++)
#define per(x, y, z) for(int x = (int)(y);x >= (int)(z);x--)
#define pii pair<int, int>
#define fi first
#define se second
#define pb push_back
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const int N = 5e4 + 5, inf = 0x3f3f3f3f, mod = 998244353;
int n, Q, a[N];
ll s[N], ret[N];
pii que[N];
vector<int> ans[N];
deque<pair<ll, int>> q;
void sub1(){
	rep(i, 1, n) ans[i].resize(n + 1);
	rep(i, 1, n){
		q.clear();
		rep(j, 1, n - i + 1){
			int r = j + i - 1;
			ll sum = s[r] - s[j - 1];
			while(!q.empty() && q.front().se <= j - i) q.pop_front();
			while(!q.empty() && q.back().fi < sum) q.pop_back();
			q.pb({sum, j});
			ans[j][i] = q.front().fi;
//			printf("sum = %lld, ans[%d][%d] = %lld\n", sum, j, i, ans[j][i]);
		}
	}
	rep(i, 1, Q){
		ull ret = 0;
		rep(j, 1, n){
			ull mx = 0;
			rep(k, que[i].fi, que[i].se) mx = max(mx, (ull)ans[j][k]);
			ret ^= 1ull * (ull)mx * j;
		}
		printf("%llu\n", ret);
	}
}
void solve(){
	scanf("%d", &n);
	rep(i, 1, n) scanf("%d", &a[i]), s[i] = s[i - 1] + a[i]; // printf("%lld ", s[i]);
//	printf("\n");
	scanf("%d", &Q);
	bool flg = 1, flgB = 1;
	rep(i, 1, Q) scanf("%d%d", &que[i].fi, &que[i].se), flg &= (que[i].fi == que[i].se), flgB &= (que[i].se <= 32);
	if(n <= 10000 || flgB) sub1();
	else rep(i, 1, Q) printf("0\n");
}
int main(){
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	int T = 1;
//	scanf("%d", &T);
	while(T--) solve();
	return 0;
}
// AFO 2022.1 ~ 2025.11.29
// 估计是 2=。有可能 3=。后会有期。
// luogu uid 710031 __Allen_123__

// 12:53 UTC+8
// 学 OI 三年了，留下了什么呢。
// 除了 P11139 和 12 月的月赛，是不是就只剩下浪费的文化课时间，以及补不上的文化课了。
// 只能希望大学还能打 acm 吧。是不是我应该庆幸我是高一退役的，而且文化课还行，成本不高了。
// 哎哎，又想起来 csp-s2024 在代码里留下的 afo，当时纯纯在说 p 话。当真要退役的时候，估计就像今天一样，在考场上情绪崩了吧

// 是不是要写份感谢名单呢。还是算了。这些留到退役记里去。
// 祝我的机房同学以及 lzm 天波 lhl 有更光明的前途 

// world.delete(me); 
