#include<bits/stdc++.h>
using namespace std;

#define int long long
#define ul unsigned long long

const int N = 50007, inf = 1e14 + 7;
int n, q, a[N];
int s[N], nxt[N];
int stk[N], hd;

signed main() {
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	cin >> n;
	for(int i=1; i<=n; i++) cin >> a[i], s[i] = s[i-1] + a[i];
	s[n+1] = inf;
	for(int i=1; i<=n+1; i++) {
		while(hd >= 1 and s[i] > s[stk[hd]]) nxt[stk[hd]] = i, hd--;
		stk[++hd] = i;	
	}
	cin >> q;
	while(q--) {
		int l, r; cin >> l >> r;
		ul ans = 0;
		for(int u=1; u<=n; u++) {
			int m_ans = -inf;
			for(int t_l=max(1ll, u-r+1), t_r=t_l+l-1; t_l<=u and t_r<=n; t_l++, t_r=t_l+l-1) { 
				int r_l = max(u, t_r), r_r = min(n, t_l + r - 1);
				int p = r_l;
				while(nxt[p] <= r_r) p = nxt[p];
//				cout << u << ' ' << t_l << ' ' << p << endl;
				m_ans = max(m_ans, s[p] - s[t_l - 1]);
			}
//			cout << "YES: " << u << ' ' << m_ans << endl;
			ans ^= (ul)u * m_ans;
		}
		cout << ans << endl;
	}
	return 0;
}

 
