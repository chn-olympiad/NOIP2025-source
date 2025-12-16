#include<bits/stdc++.h>
#define LL long long
using namespace std;
//_________________________________________________________________________________________________________________________________________
const int N = 1000009;

LL a[N], w[N];
int n;
LL m;
LL dp[N];
void doit1(){
	for(int i = 1; i <= n; i++){
		LL x, y;
		scanf("%lld%lld", &x, &y);
		a[i] = x + y;
		w[i] = 2;
		a[i + n] = x;
		w[i + n] = 1;
	}
	
	for(int i = 1; i <= n; i++){
		for(LL j = a[i]; j <= m; j++){
			dp[j] = max(dp[j], dp[j - a[i]] + w[i]);
		}
	}
	for(int i = n; i <= n * 2; i++){
		for(LL j = m; j >= a[i]; j--){
			dp[j] = max(dp[j], dp[j - a[i]] + w[i]);
		}
	}
	printf("%lld\n", dp[m]);
}
LL mb[N];
void doit2(){
	memset(mb, 0x3f, sizeof(mb));
	for(int i = 1; i <= n; i++){
		LL x, y;
		scanf("%lld%lld", &x, &y);
		a[i] = x + y;
		w[i] = x;
		mb[i] = min(mb[i - 1], y);
	}
	sort(a + 1, a + n + 1);
	sort(w + 1, w + n + 1);
	LL ans = 0;
	for(int i = 1; i <= n; i++) w[i] += w[i - 1];
	for(int i = 1; i <= n; i++){
		LL wi = i + (m - w[i]) / a[1] * 2;
		if((m - w[i]) % a[1] >= mb[i]) wi++;
		ans = max(ans, wi);
	}
	printf("%lld", ans);
}
int main(){
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	scanf("%d%lld", &n, &m);
	if(n <= 1000) doit1();
	else doit2();
	return 0;
}

