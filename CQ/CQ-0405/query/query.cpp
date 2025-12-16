#include <bits/stdc++.h>
#define ll long long
using namespace std;
const int N = 50005; 

int n, a[N], L, R;
ll k[N], s[N], K;

void sol() {
	scanf("%d%d", &L, &R);
	memset(k, 128, sizeof k);
	for(int i=1; i<=n; ++i) {
		for(int l=1; l<=i; ++l) {
//			printf("L: %d %d %d, R: %d %d\n", L+l-1, l, i, n, R+l-1);
			for(int r=max({L+l-1, l, i}); r<=min(n, R+l-1); ++r) {
				K = s[r]-s[l-1];
//				cout<<"???"<<l<<' '<<r<<endl;
//				for(int j=l; j<=r; j++)
//					K += a[j];
//				cout<<"K,s "<<K<<' '<<s[r]-s[l-1]<<endl;
				k[i] = k[i]>K?k[i]:K;
			}
		}
//		printf("k[%d] = %lld\n", i, k[i]);
	}
	ll ans = 0;
	for(int i=1; i<=n; ++i)
		ans = ans^(i*k[i]);
	printf("%llu\n", (ans<0? ans+18446744073709551616: ans));
}

int main() {
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	scanf("%d", &n);
	for(int i=1; i<=n; ++i)
		scanf("%d", &a[i]),
		s[i] = s[i-1]+a[i];
//		cout<<s[i]<<' ';
//	cout<<endl;
	int q; scanf("%d", &q);
	while(q--) sol();
	return 0;
}
