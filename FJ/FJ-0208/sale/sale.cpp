#include<bits/stdc++.h>
using namespace std;
const long long p = 998244353;
//要记得开longlong
int c,t;
long long n,m;
long long a[5005];
//x^y
long long ksm(long long x,long long y) {
	long long anss = 1;
	while(y) {
		if(y & 1) {
			anss *= x;
			anss %= p;
		}
		x *= x,x %= p;
		y >>= 1;
	}
	return anss;
}
int w[5005];
long long ans = 0;

int main() {
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%d %d",&c,&t);
	while(t--) {
		scanf("%lld %lld",&n,&m);
		for(int i = 1;i <= n;i++) scanf("%lld",&a[i]);
		printf("%lld\n",ksm(2,n) % p);
	}
	return 0;
}


