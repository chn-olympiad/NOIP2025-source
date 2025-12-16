#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
ll c,t,n,m,a[5005],ans;
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%lld%lld",&c,&t);
	while(t--){
		ans = 1; 
		scanf("%lld%lld",&n,&m);
		for(int i = 1; i <= n; i++){
			scanf("%lld",&a[i]);
			ans *= 2;
			ans %= 998244353;
		}
		printf("%lld",ans);
	}
	return 0;
}
//ÕâÉ¶²©ÞÄ°¡£¿ 
