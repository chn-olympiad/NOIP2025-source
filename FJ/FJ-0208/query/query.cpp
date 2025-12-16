#include<bits/stdc++.h>
using namespace std;
//要记得开longlong
long long n,q;
long long a[50005];
long long c[30005];
long long L,R;
int main() {
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	scanf("%lld",&n);
	for(int i = 1;i <= n;i++) scanf("%lld",&a[i]),a[i] += a[i - 1];
	scanf("%lld",&q);
	while(q--) {
		scanf("%lld %lld",&L,&R);
		for(int i = 1;i <= n;i++) c[i] = -100000000000;
		for(int l = L;l <= R;l++) {
			for(int i = 1;i + l - 1 <= n;i++) {
				int r = i + l - 1;
				long long sum = a[r] - a[i - 1];
				for(int j = i;j <= r;j++) c[j] = max(sum,c[j]);
			}
		}
		unsigned long long x = 0;
		for(int i = 1;i <= n;i++) {
			x ^= (unsigned long long)(c[i] * i);
		}
		cout<<x<<endl;
	}
	return 0;
}
