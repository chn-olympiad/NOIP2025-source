#include <bits/stdc++.h>
using namespace std;
const long long lty = 998244353;
inline long long qp(long long x,long long y){
	long long r = 1;
	while(y){
		(y & 1) && (r = r * x % lty);
		x = x * x % lty;
		y >>= 1;
	}
	return r;
}
struct yzl{
	int x,id;
	friend inline bool operator<(const yzl&x,const yzl&y){
		return x.x == y.x ? x.id < y.id : x.x > y.x;
	}  
} a[10005];
int c,t,n,m;
long long f[10005],iv[10005];
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	*f = f[1] = 1;
	for(int i = 2;i <= 10000;i++) f[i] = f[i - 1] * i % lty;
	iv[10000] = qp(f[10000],lty - 2);
	for(int i = 9999;~i;i--) iv[i] = iv[i + 1] * (i + 1) % lty;
	scanf("%d%d",&c,&t);
	while(t--){
		long long ans = 0;
		scanf("%d%d",&n,&m);
		for(int i = 1;i <= n;i++) scanf("%d",&a[i].x),a[i].id = i;
		sort(a + 1,a + n + 1);
		//a[++n] = {0,1e9};
		printf("%lld\n",qp(2,n));
	} 
	return 0;
}
