#include <bits/stdc++.h>

#define LL long long
using namespace std;
typedef pair<int, int> pii;
const int N = 5010, mod = 998244353;
int ans, n, m;
pii a[N];
bool cmp(pii x, pii y){
	return x.first / x.second == y.first / y.second ? x.first > y.first : x.first / x.second > y.first / y.second;
}
void dfs(int p){
	if(p == n + 1){
		sort(a + 1, a + n + 1, cmp);
		LL r1 = 0, rst = m;
		for(int i = 1;i <= n;i ++)
			if(rst - a[i].second >= 0){
				r1 += a[i].first;
				rst -= a[i].second;
			}
		sort(a + 1, a + n + 1, greater<pii> ());
		LL r2 = 0; rst = m;
		for(int i = 1;i <= n;i ++)
			if(rst - a[i].second >= 0){
				r2 += a[i].first;
				rst -= a[i].second;
			}
		if(r1 != r2) return ;
		ans++;
//		for(int i = 1;i <= n;i ++)
//			cout << a[i].second << " ";
//		cout << r1 << " " << r2 << "\n";
		return ;
	}
	a[p].second = 1;
	dfs(p + 1);
	a[p].second = 2;
	dfs(p + 1);
}
LL pw[N];
void solve(){
	cin >> n >> m;
	ans = 0;
	for(int i = 1;i <= n;i ++)
		cin >> a[i].first, a[i].first <<= 1;
	if(m == 1){
		cout << pw[n] << "\n";
		return ;
	}
	dfs(1);
	cout << ans << "\n";
}
int main(){
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	pw[0] = 1;
	for(int i = 1;i <= 5000;i ++)
		pw[i] = pw[i - 1] * 2 % mod;
	int cc, T;
	cin >> cc >> T;
	while(T--)
		solve();
	return 0;
} 
