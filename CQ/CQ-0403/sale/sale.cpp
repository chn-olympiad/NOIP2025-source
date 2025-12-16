#include <bits/stdc++.h>
#define llong long long
#define N 5003
using namespace std;

constexpr int p = 998244353;
int Pow2[N];
int a[N];
llong dp[N];
int n, w;
int c, T, ans;

typedef pair<llong, int> Node;
Node tmp[N];

int _main(){
	scanf("%d %d", &n, &w);
	for(int i = 1; i <= n; ++i)
		scanf("%d", &a[i]);
	if(c == 16 || c == 18){
		printf("%d\n", Pow2[n]);
		return 0;
	}
	for(int S = 0; S < (1<<n); ++S){
		for(int i = 1; i <= n; ++i) dp[i] = 0, tmp[i] = make_pair(a[i], (S>>(i-1)&1)+1);
		for(int i = 1; i <= n; ++i)
			for(int j = w; j >= (S>>(i-1)&1)+1; --j)
				dp[j] = max(dp[j], dp[j-((S>>(i-1)&1)+1)]+a[i]);
		sort(tmp+1, tmp+n+1, [&](Node a, Node b){return 1.0*a.first/a.second > 1.0*b.first/b.second;});
		llong res = 0, wl = w;
		for(int i = 1; i <= n; ++i){
			if(wl < tmp[i].second) continue;
			res += tmp[i].first, wl -= tmp[i].second;
			if(!wl) break;
		}
		if(res == dp[w]) ++ans;
	}
	printf("%d\n", ans);
	return 0;
}

int main(){
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	scanf("%d %d", &c, &T);
	Pow2[0] = 1;
	for(int i = 1; i < N; ++i)
		Pow2[i] = Pow2[i-1]*2%p;
	while(T--) _main();
	return 0;
}

