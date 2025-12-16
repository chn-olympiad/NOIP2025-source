#include<bits/stdc++.h>
#define ll long long
#define pii pair<int , int>
#define ull unsigned long long
using namespace std;
const int MAXN = 5e4 + 5;
int n , q , a[MAXN] , ql[MAXN] , qr[MAXN] , que[MAXN];
ll sm[33][MAXN] , dp[33][33][MAXN] , pre[MAXN] , ok[MAXN] , qry[129][MAXN];
int main() {
	freopen("query.in" , "r" , stdin);
	freopen("query.out" , "w" , stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr) , cout.tie(nullptr);
	cin >> n;
	for (int i = 1 ; i <= n ; i ++) cin >> a[i] , pre[i] = pre[i - 1] + a[i];
	cin >> q;
	bool flg1 = 1 , flg2 = 1;
	for (int i = 1 ; i <= q ; i ++) {
		cin >> ql[i] >> qr[i];
		flg1 &= (ql[i] == qr[i]);
		flg2 &= (qr[i] <= 32);
	}
	if (flg1) {
		for (int i = 1 ; i <= q ; i = -~i) {
			int len = ql[i];
			int head = 1 , tail = 0;
			ull ans = 0;
			for (int j = 1 ; j <= n ; j = -~j) {
				while(head <= tail && j - que[head] + 1 > len) head ++;
				if (j + len - 1 <= n) {
					ll now = pre[j + len - 1] - pre[j - 1];
					while(head <= tail && now > pre[que[tail] + len - 1] - pre[que[tail] - 1]) tail --;
					que[++ tail] = j;
				}
				ll now = pre[que[head] + len - 1] - pre[que[head] - 1];
				ans ^= (1ull * j * now);
			}
			cout << ans << '\n';
		}
		return 0;
	}
	if (flg2) {
		memset(sm , -0x3f , sizeof(sm));
		memset(dp , -0x3f , sizeof(dp));
		for (int t = 1 ; t <= 32 ; t = -~t) {
			for (int i = 1 ; i + t - 1 <= n ; i = -~i) {
				ll now = pre[i + t - 1] - pre[i - 1];
				for (int j = i ; j <= i + t - 1 ; j = -~j) sm[t][j] = max(sm[t][j] , now);
			}
		}
		for (int i = 1 ; i <= n ; i ++) {
			for (int t1 = 1 ; t1 <= 32 ; t1 ++) {
				ll now = -1e16;
				for (int t2 = t1 ; t2 <= 32 ; t2 ++) {
					now = max(now , sm[t2][i]);
					dp[t1][t2][i] = now;
				}
			}
		}
		for (int i = 1 ; i <= q ; i = -~i) {
			ull ans = 0;
			for (int j = 1 ; j <= n ; j = -~j) {
				ull now = 1ull * j * dp[ql[i]][qr[i]][j];
				ans ^= now;
			}
			cout << ans << '\n';
		}
		return 0;
	}
	memset(qry , -0x3f , sizeof(qry));
	for (int t = 1 ; t <= n ; t ++) {
		int len = t;
		int head = 1 , tail = 0;
		for (int j = 1 ; j <= n ; j = -~j) {
		while(head <= tail && j - que[head] + 1 > len) head ++;
			if (j + len - 1 <= n) {
				ll now = pre[j + len - 1] - pre[j - 1];
				while(head <= tail && now > pre[que[tail] + len - 1] - pre[que[tail] - 1]) tail --;
				que[++ tail] = j;
			}
			ll now = pre[que[head] + len - 1] - pre[que[head] - 1];
			ok[j] = now;
		}
		for (int j = 1 ; j <= n ; j ++) {
			for (int k = 1 ; k <= q ; k ++) {
				if (ql[k] <= t && t <= qr[k]) qry[k][j] = max(qry[k][j] , ok[j]);
			}
		}
	}
	for (int i = 1 ; i <= q ; i = -~i) {
		ull ans = 0;
		for (int j = 1 ; j <= n ; j = -~j) {
			ull now = 1ull * j * qry[i][j];
			ans ^= now;
		}
		cout << ans << '\n';
	}
	return 0;
}
