#include <bits/stdc++.h>
#define int long long
#define ull unsigned int
using namespace std;
const int N = 50005;
int n, L, R, ans[N], a[N], q[N], tl[N], Q, rs2[N];
void slv(int l, int r){
	if(r - l + 1 < L) return ;
	int mid = l + r >> 1;
	for(int i = mid; i <= r; i++) tl[i] = -1e18;
	int hh = 1, tt = 0;
	for(int i = max(l - 1, mid - R); i <= mid - L; i++){
		while(hh <= tt && a[q[tt]] > a[i]) tt--;
		q[++tt] = i;
	}
	if(hh <= tt) tl[mid] = a[mid] - a[q[hh]];
	for(int i = mid + 1; i <= min(r, mid + R - 1); i++){
		while(hh <= tt && q[hh] < i - R) hh++;
		if(i - L < mid && i - L >= l - 1){
			while(hh <= tt && a[q[tt]] > a[i - L]) tt--;
			q[++tt] = i - L;
		}
		if(hh <= tt) tl[i] = a[i] - a[q[hh]];
	}
	ans[r] = max(ans[r], tl[r]);
	for(int i = min(r - 1, mid + R); i >= mid; i--) ans[i] = max(ans[i], tl[i] = max(tl[i], tl[i + 1]));
	for(int i = l; i <= mid; i++) tl[i] = -1e18;
	hh = 1, tt = 0;
	for(int i = min(r, mid + R - 1); i >= mid + L - 1; i--){
		while(hh <= tt && a[q[tt]] < a[i]) tt--;
		q[++tt] = i;
	}
	if(hh <= tt) tl[mid] = a[q[hh]] - a[mid - 1];
	for(int i = mid - 1; i >= max(l, mid - R + 1); i--){
		while(hh <= tt && q[hh] >= i + R) hh++;
		if(i + L - 1 >= mid && i + L - 1 <= r){
			while(hh <= tt && a[q[tt]] < a[i + L - 1]) tt--;
			q[++tt] = i + L - 1;
		}
		if(hh <= tt) tl[i] = a[q[hh]] - a[i - 1];
	}
	ans[l] = max(ans[l], tl[l]);
	for(int i = max(l + 1, mid - R); i <= mid; i++) ans[i] = max(ans[i], tl[i] = max(tl[i], tl[i - 1]));
	slv(l, mid - 1), slv(mid + 1, r);
}
map <pair <int, int>, ull> mp;
int f[N];
signed main(){
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	cin >> n;
	for(int i = 1; i <= n; i++) cin >> a[i], a[i] += a[i - 1];
	cin >> Q;
	while(Q--){
		memset(ans, ~0x3f, sizeof ans);
		cin >> L >> R;
		if(L == R){
			for(int i = 1; i + L - 1 <= n; i++) f[i] = a[i + L - 1] - a[i - 1];
			int hh = 1, tt = 0;
			for(int i = 1; i <= n; i++){
				while(hh <= tt && q[hh] <= i - L) hh++;
				if(i + L - 1 <= n){
					while(hh <= tt && f[i] >= f[q[tt]]) tt--;
					q[++tt] = i;
				}
				ans[i] = f[q[hh]];
			}
			ull res = 0;
			for(int i = 1; i <= n; i++) res ^= (ull)ans[i] * (ull)i;
			cout << res << '\n';
			continue;
		}
		if(mp.count({L, R})){ cout << mp[{L, R}] << '\n'; continue;}
		slv(1, n);
		ull res = 0;
		for(int i = 1; i <= n; i++) res ^= (ull)ans[i] * (ull)i;
//		memset(rs2, ~0x3f, sizeof rs2);
//		for(int i = 1; i <= n; i++)
//			for(int j = i; j <= n; j++) if(j - i + 1 >= L && j - i + 1 <= R)
//				for(int k = i; k <= j; k++) rs2[k] = max(rs2[k], a[j] - a[i - 1]);
//		for(int i = 1; i <= n; i++) if(ans[i] != rs2[i]) cout << i << ' ' << ans[i] << ' ' << rs2[i] << '\n';
		cout << (mp[{L, R}] = res) << '\n';
	}
	return 0;
}
