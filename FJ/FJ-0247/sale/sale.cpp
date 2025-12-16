#include <bits/stdc++.h>
using namespace std;

typedef long long ll;
const int N = 5e4 + 5;
const ll p = 998244353;

int C, T, n, m;
int s[N];
ll a[N], ans, dp[N << 1];
bool f1 = 1;

struct node{
	double w;
	ll aa;
	int ss, id;
} qwq[N];

bool cmp1(node a, node b){
	if(a.w == b.w){
		if(a.aa == b.aa) return a.id < b.id;
		return a.aa > b.aa;
	}
	return a.w > b.w;
}

void dfs(int k){
	if(k > n){
		for(int i = 1; i <= n; ++i){
			qwq[i].ss = s[i];
		    qwq[i].w = (double)a[i] / (double)s[i];
		    qwq[i].aa = a[i];
		    qwq[i].id = i;
		}
		sort(qwq + 1, qwq + 1 + n, cmp1);
		int mm = m; ll sum1 = 0;
		for(int i = 1; i <= n; ++i){
			if(mm < qwq[i].ss) continue;
			mm -= qwq[i].ss;
			sum1 += qwq[i].aa;
		}
		for(int i = 0; i <= m; ++i) dp[i] = 0;
		for(int i = 1; i <= n; ++i){
			for(int j = m; j >= s[i]; --j){
				dp[j] = max(dp[j], dp[j - s[i]] + a[i]);
			}
		}
		if(dp[m] == sum1) ans++;
		return;
	}
	s[k] = 1;
	dfs(k + 1);
	s[k] = 2;
	dfs(k + 1);
	return;
}

//void exgcd(ll a, ll b, ll &x, ll &y){
//	if(!b){
//		x = 1;
//		y = 0;
//		return;
//	}
//	exgcd(b, a % b, x, y);
//	ll t = x;
//	x = y;
//	y = t - a / b * y;
//}
//
//ll CC(ll nn, ll mm){
//	ll x, y, res = A[nn];
//	exgcd(A[mm], p, x, y);
//	x = (x + p) % p;
//	res = res * x % p;
//	exgcd(A[nn - mm], p, x, y);
//	x = (x + p) % p;
//	res = res * x % p;
//	return res;
//}

ll qpow(ll a, ll b){
	ll s = 1;
	while(b){
		if(b & 1) s = s * a % p;
		a = a * a % p;
		b >>= 1;
	}
	return s;
}

int main(){
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	scanf("%d%d", &C, &T);
	while(T--){
		ans = 0;
		scanf("%d%d", &n, &m);
		for(int i = 1; i <= n; ++i){
			scanf("%lld", &a[i]);
			if(i != 1 && a[i] != a[i - 1]) f1 = 0;
		}
		if(f1){
			printf("%lld\n", qpow(2, n));
			continue;
		}
		dfs(1);
		printf("%lld\n", ans);
	}
	return 0;
}

/*
0 1
3 2
1 1 1
*/
