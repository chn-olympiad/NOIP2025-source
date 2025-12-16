#include<bits/stdc++.h>
#define int long long
using namespace std;

const int mod = 998244353;
int n, m;
struct anon{
	int idx;
	int ori_pri;
	int now_pri;	
} ori[20], cpy[20];
int cnt;

int how_much() {
	memcpy(cpy, ori, sizeof(cpy));
	sort(cpy + 1, cpy + 1 + n, [](const anon& a, const anon& b) {
		if(a.ori_pri * b.now_pri == b.ori_pri * a.now_pri) {
			if(a.ori_pri == b.ori_pri) {
				return a.idx < b.idx;
			}
			return a.ori_pri > b.ori_pri;
		}
		return a.ori_pri * b.now_pri > b.ori_pri * a.now_pri;
	});
	int m_copy = m;
	int ans = 0;
	for(int i = 1; i <= n; ++i) {
		if(m_copy >= cpy[i].now_pri) {
			m_copy -= cpy[i].now_pri;
			ans += cpy[i].ori_pri;
		}
	}
	return ans;
}

int dp[100];

int get_max() {
	memset(dp, 0, sizeof(dp));
	int ans = 0;
	for(int i = 1; i <= n; ++i) {
		for(int j = m; j >= 0; --j) {
			if(j < ori[i].now_pri) {
				continue;
			}
			dp[j] = max(dp[j - ori[i].now_pri] + ori[i].ori_pri, dp[j]);
			ans = max(ans, dp[j]);
		}
	}
	return ans;
}

void dfs(int idx) {
	if(idx == n + 1) {
		int tmp = how_much();
		if(tmp == get_max()) {
			cnt++;
		}
//		for(int i = 1; i <= n; ++i) {
//			cerr << ori[i].idx << ' ' << ori[i].ori_pri << ' '<<ori[i].now_pri << endl;
//		}
//		cerr << tmp << ' '<<get_max()<< endl<<endl;
		return;
	}
	ori[idx].now_pri = 1;
	dfs(idx + 1);
	ori[idx].now_pri = 2;
	dfs(idx + 1);
}

signed main() {
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	int c, t;
	scanf("%lld %lld", &c, &t);
	while(t--) {
		cnt = 0;
		scanf("%lld %lld", &n, &m);
		for(int i = 1; i <= n; ++i) {
			scanf("%d", &ori[i].ori_pri);
			ori[i].idx = i;
		}
		dfs(1);
		printf("%d\n", cnt);
	}
	return 0;
}

