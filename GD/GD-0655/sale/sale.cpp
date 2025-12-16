#include <bits/stdc++.h>
using namespace std;
#define int long long
int n, m, a[100005];
int MOD = 998244353;
struct candy{
	int w, id;
	bool operator<(const candy& rhs)const{
		return a[id] * rhs.w == a[rhs.id] * w?(a[id] == a[rhs.id] ? id < rhs.id : a[id] > a[rhs.id]) : (a[id] * rhs.w > a[rhs.id] * w);
	}
};
int qp(int a, int b){
	int ret{1};
	while(b){
		if(b & 1)(ret *= a % MOD) %= MOD;
		a = a * a;
		a %= MOD;
		b >>= 1;
	}
	return ret;
}
signed main(){
	freopen("sale.in", "r", stdin);
	
	
	freopen("sale.out", "w", stdout);
	
	
	ios::sync_with_stdio(false);
	cin.tie(0);

	int c,t;
	cin >> c >> t;
	if(c == 18){
		int ans = qp(2, n);
		while(t--){
			cin >> n >> m;
			for(int i{1};i<=n;i++)
				cin >> a[i];
			cout << ans << '\n';
		}
		return 0;
	}
	
	if(c == 7 || c == 8 || c == 9 || c == 14 || c == 15){
		while(t--){
			cin >> n >> m;
			for(int i{1};i<=n;i++)
				cin >> a[i];
			sort(a + 1, a + 1 + n, greater<int>{});
			int i{1};
			while(a[1] < a[i])i++;
			if(i > n){
				cout << qp(2, n) << '\n';
				continue;
			}
			int ans{}, sub{};
			for(;i<=n && a[i] * 2 > a[1];i++){
				int l{i + 1}, r{n}, res{};
				while(l <= r){
					int mid = (l + r) >> 1;
					if(a[mid] < a[1] - a[i]){
						res = mid;
						r = mid - 1;
					}else l = mid + 1;
				}
				if(res == 0)continue;
				sub += qp(2, n - res + 1);
				sub %= MOD;
			}
			ans = qp(2, n) % MOD - sub;
			ans %= MOD;
			if(ans < 0)ans += MOD;
			cout << ans << '\n';
		}
		return 0;
	}
	
	while(t--){
		
		cin >> n >> m;
		for(int i{1};i<=n;i++)
			cin >> a[i];
		int ans{};
		int U = (1 << n) - 1;
		for(int s{};s<=U;s++){
			vector<candy> b(n + 1);
//			for(int i{};i<n;i++){
//				cout << ((s >> i) & 1);
//			}
//			cout << endl;
			for(int i{1};i<=n;i++){
				b[i].id=i;
				b[i].w = 1 + ((s >> (i - 1)) & 1);
//				cout << b[i].w;
			}
//			cout << endl;
			sort(b.begin() + 1, b.end());
			int cost{};
			int i{1}, skipped{}, mina{1000000009};
			for(;cost < m && i<=n;i++){
				if(cost + b[i].w > m){
					skipped = a[b[i].id];
					break;
				}
				cost += b[i].w;
				if(b[i].w == 1)mina = a[b[i].id];
			}
			if(cost == m){
				ans++;
				continue;
			}
//			cout << i << "->";
			for(;i<=n;i++){
				if(b[i].w == 2)continue;
				break;
			}
//			if(i <= n)cout << i << ' ' << skipped <<' ' << mina+a[b[i].id];
//			cout << endl;
			if(skipped <= mina + (i > n ? 0 : a[b[i].id]))ans++;
//			cout << i << ' ' << skipped << endl;
		}
		cout << ans % MOD << '\n';
		
	}
	return 0;
}
