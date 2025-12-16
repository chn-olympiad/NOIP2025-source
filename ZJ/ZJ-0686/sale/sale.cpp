#include<bits/stdc++.h>
using namespace std;
const int N=1e4+5;
const long long mod=998244353;
int c, t, n, m;
int a[N];
long long ans;

int main(){
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	scanf("%d %d", &c, &t);
	while (t--){
		ans=1;
		scanf("%d %d", &n, &m);
		for (int i=1; i<=n; i++){
			scanf("%d", &a[i]);
		}
		for (int i=1; i<=n; i++){
			ans<<1;
			ans%=mod;
		}
		printf("%lld\n", ans);
	}
	return 0;
}
