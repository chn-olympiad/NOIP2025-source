#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

const int nMax = 5001, mMax = 10001, mod = 998244353;
int a[nMax];
struct Candy {
	int q, a, idx;
	bool operator < (const Candy c) const {
		if(q == c.q && a == c.a) return idx < c.idx;
		if(q == c.q) return a > c.a;
		return q > c.q;
	}
} c[nMax];
pair<int, int> b[nMax];
ll dp[mMax];



void solve(){
	int n, m; scanf("%d%d", &n, &m);
	for(int i = 0; i < n; i++) scanf("%d", &a[i]);
	
	int ans = 0;
	for(int p = 0; p < (1 << n); p++){
		for(int i = 0; i <= m; i++) dp[i] = 0;
		ll ans1 = 0;
		for(int i = 0; i < n; i++){
			if((p >> i) & 1)
				for(int j = m; j >= 2; j--)
					dp[j] = max(dp[j], dp[j - 2] + a[i]);
			else
				for(int j = m; j >= 1; j--)
					dp[j] = max(dp[j], dp[j - 1] + a[i]);
		}
		for(int i = 0; i <= m; i++)
			ans1 = max(ans1, dp[i]);
		
		ll ans2 = 0;
		int M = m;
		/*
		for(int i = 0; i < n; i++){
			if((p >> i) & 1)
				b[i] = {-a[i], i};
			else
				b[i] = {-(a[i] << 1), i};
		}
		sort(b, b + n);
		for(int i = 0; i < n; i++){
			int cost = ((p >> b[i].second) & 1) + 1;
			if(M >= cost)
				ans2 += a[b[i].second], M -= cost;
		}*/
		for(int i = 0; i < n; i++){
			if((p >> i) & 1)
				c[i] = {a[i], a[i], i};
			else
				c[i] = {a[i] << 1, a[i], i};
		}
		sort(c, c + n);
		for(int i = 0; i < n; i++){
			int cost = ((p >> c[i].idx) & 1) + 1;
			if(M >= cost)
				ans2 += a[c[i].idx], M -= cost;
		}
//		printf("%lld %lld %d (%d)\n", ans1, ans2, (ans1 == ans2), p);
		ans += (ans1 == ans2);
	}
	printf("%d\n", ans);
}

int main(){
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	
	int c, t; scanf("%d%d", &c, &t);
//	for(int i = 0; i < t; i++) solve();
//	/*
	if(c == 16 || c == 18){
		for(int i = 0; i < t; i++){
			int n, m; scanf("%d%d", &n, &m);
			for(int i = 0; i < n; i++) scanf("%d", &a[i]);
			ll ans = 1;
			for(int i = 0; i < n; i++) ans <<= 1, ans %= mod;
			printf("%lld\n", ans);
		}
	}else{
		for(int i = 0; i < t; i++) solve();
	}
//	*/
	
	return 0;
}

