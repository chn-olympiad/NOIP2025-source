#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N = 5e4+5;
unsigned long long k[N];
int n, l, r, q, a[N], s[N], tr[N];
vector<int> add[N], del[N];
signed main() {
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	cin.tie(0), cout.tie(0);
	ios::sync_with_stdio(0);
	cin >> n;
	for(int i = 1; i <= n; i++)
		cin >> a[i], s[i] = s[i-1]+a[i];
	cin >> q;
	while(q--) {
		for(int i = 1; i <= n; i++)
			add[i].clear(), del[i].clear();
		cin >> l >> r;
		for(int i = 1; i <= n; i++)
			for(int j = i+l-1; j <= min(n, i+r-1); j++) {
				add[i].emplace_back(s[j]-s[i-1]);
				del[j+1].emplace_back(s[j]-s[i-1]);
			}
		multiset<int> now;
		for(int i = 1; i <= n; i++) {
			for(int it : add[i]) now.emplace(it);
			for(int it : del[i]) now.erase(now.find(it));
			k[i] = *now.rbegin();
		}
		unsigned long long ans = 0;
		for(int i = 1; i <= n; i++) ans ^= i*k[i];
		cout << ans << '\n';
	}
	return 0;
} 
