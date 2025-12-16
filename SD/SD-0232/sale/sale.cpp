#include<bits/stdc++.h>
#define LL long long
using namespace std;
//_________________________________________________________________________________________________________________________________________
const int N = 5009;
const LL MOD = 998244353;
int n, m, c, T;
LL a[N], C[N][N];

LL ksm(LL a, LL k){
	LL res = 1;
	while(k){
		if(k & 1) res = res * a % MOD;
		a = a * a % MOD;
		k >>= 1;
	}
	return res;
}

void doit1(){
	LL cnt = ksm(2, n);
	
	cnt -= n - 1;
	int r = 1;
	while(a[r] + a[r + 1] < a[n]){
		r++;
		cnt = (cnt - ksm(2, r - 1)) % MOD;
		cnt = (cnt + MOD) % MOD;
	}
	r++;
	while(r < n){
		int pos = upper_bound(a + 1, a + n + 1, a[n] - a[r]) - a - 1;
		cnt = (cnt - ksm(2, pos) + pos) % MOD;
		cnt = (cnt + MOD) % MOD;
		r++;
	}
	printf("%lld\n", cnt);
}

LL dp[N]; int w[N];
pair<int, int> pi[N];
bool cmp(pair<int, int> a, pair<int, int> b){
	if(a.first * 2 / a.second == b.first * 2 / b.second) return a.first > b.first;
	return a.first * 2 / a.second < b.first * 2 / b.second;
}
void doit2(){
	memset(dp, 0, sizeof(dp));
	LL cnt = 0;
	for(int tag = 0; tag < (1 << n); tag++){
		LL mm = m;
		for(int i = 1; i <= n; i++){
			if(tag & (1 << (i - 1))) w[i] = 2;
			else w[i] = 1;
			pi[i] = {a[i], w[i]};
		}
		
		sort(pi + 1,  pi + n + 1, cmp);
		
		for(int i = n; i <= n * 2; i++){
			for(LL j = m; j >= a[i]; j--){
				dp[j] = max(dp[j], dp[j - w[i]] + a[i]);
			}
		}
		LL sum = 0;
		for(int i = 1; i <= n; i++){
			if(mm >= pi[i].second){
				mm -= pi[i].second;
				sum += pi[i].first;
			}
		}
		
		if(sum != dp[m]) cnt++;
	}
	printf("%lld\n", (1 << n) - cnt);
}

int main(){
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	for(int i = 1; i < N; i++) C[i][0] = C[i][i] = 1;
	for(int i = 2; i < N; i++){
		for(int j = 1; j < i; j++){
			C[i][j] = (C[i - 1][j] + C[i - 1][j - 1]) % MOD;
		}
	}
	
	scanf("%d%d", &c, &T);
	while(T--){
		scanf("%d%d", &n, &m);
		for(int i = 1; i <= n; i++) scanf("%lld", &a[i]);
		sort(a + 1, a + n + 1);
		if(m == 1 || c == 18) printf("%lld\n", ksm(2, n));
		else if(10 <= c && c <= 12) doit1();
		else if(19 <= c && c <= 20) doit1();
		else if(c <= 5) doit2();
		
	}
	return 0;
}

