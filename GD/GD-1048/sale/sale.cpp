#include <bits/stdc++.h>
using namespace std;
const int N = 5005, mo = 998244353;
int n, m, i, j, k, mm, x, y, z, ans, a[N], b[N], c[N], p[N], sa[N];
int mi(int a, int b){
	if(!b) return 1;
	if(b&1) return 1ll*a*mi(a, b-1)%mo;
	return (1ll*a*a%mo, b/2);
}
void work(){
	scanf("%d%d", &n, &m);
	for(i=1; i<=n; i++) scanf("%d", a+i);
	if(n <= 10){
		for(ans=j=0; j<1<<n; j++){
			for(i=1; i<=n; i++) b[i] = 2-(j>>i-1)%2;
			for(i=1; i<=n; i++) c[i] = a[i]*2/b[i], p[i] = i, sa[i] = 0;
			std::sort(p+1, p+n+1, [](int i, int j){
				return c[i]>c[j] || c[i]==c[j] && a[i]>a[j];
			});
			for(mm=m, k=1; k<=n; k++){
				i = p[k];
				if(mm >= b[i]) mm -= b[i], sa[i] = 1;
			}
			for(x=y=0, k=1; k<=n; k++){
				i = p[k];
				if(b[i]&1 && sa[i]) x = y, y = a[i];
			}
			for(z=0, k=n; k>=1; k--){
				i = p[k];
				if(~b[i]&1 && !sa[i]) z = a[i];
			}
			if(mm&1) ans += !y || !z || y>=z;
			else ans += !x || !z || x+y>=z;
		}
		printf("%d\n", ans);
	}
	else printf("%d\n", mi(2, n));
}
int main(){
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	int T;
	scanf("%*d%d", &T);
	while(T--) work();
	return 0;
}
