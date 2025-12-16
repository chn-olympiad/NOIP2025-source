#include <bits/stdc++.h>
using namespace std;
#define ll long long
ll t, n, m, p[N];
ll h[N], maxh, cnt[N], num[N];
vector <ll> son[N];
void dfs (ll cur, ll fa) {
	h[cur] = h[fa]+1;
	maxh = max(maxh, h[cur]);
	for (ll i: son[cur]) {
		dfs(i, cur);
		cnt[cur] += cnt[i];
	}
	cnt[cur]++;
	return ;
}

int main() {
	freopen("tree.in", "r", stdin); 
	freopen("tree.out", "w", stdout);
	cin >> t;
	while (t--) {
		memset(cnt, 0, sizeof(cnt));
		memset(h, 0, sizeof(h));
		maxh = 0;
		ll ans = 0;
		cin >> n >> m;
		for (int i = 2; i <= n; i++) {
			cin >> p[i];
			son[p[i]].push_back(i);
		}
		h[0]=-1;
		dfs(1, 0);
		
		if (maxh == 1) {
			ans = n+1;
		} else if (maxh = 2) {
			ll maxcnt=0;
			ll cnt1=0, cnt2=0;
			for (int i = 1; i <= n; i++) {
				if (h[i]==2) {
					cnt2++;
				} else if (h[i]==1) {
					cnt1++;
					maxcnt = max(maxcnt, cnt[i]-1); 
				}
			}
			ans += cnt2-maxcnt+1;
			ans += maxcnt+1;
			ans += maxcnt+cnt1+1; 
		} else if (maxh==n-1) {
			for (int i = 1; i <= n; i++) {
				ans += i;
			}
		}
		cout << (ans>=0?ans:LONG_LONG_MAX-abs(ans)+LONG_LONG_MAX+2) << endl;
	}
	return 0;
}
/*	T3 10:55
	似乎是每个点为他的孩子max+1, 孩子按顺序排列 
	好吧显然是错的
	我现在连个省二都不一定能拿到 
	
	12:08 依旧部分分 
	12:34 我好慢 
*/

