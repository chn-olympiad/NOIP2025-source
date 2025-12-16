#include<cstdio>
#include<cmath>
#include<algorithm>
using namespace std;
typedef long long int L;
L n,m,x[150005],y[150005],ans,a[150005],mn,tmp,k;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	mn = 0x3fffffffffffffffLL;
	scanf("%lld %lld",&n,&m);
	for(L i = 1LL;i <= n;i++){
		scanf("%lld %lld",&x[i],&y[i]);
		a[i] = x[i];
		if(x[i] + y[i] < mn){mn = x[i] + y[i];}
	}
	sort(a + 1LL,a + n + 1LL);
	ans = (m / mn) * 2LL;
	k = m;
	for(L i = 1LL;i <= n;i++){
		k -= a[i];
		if(k < 0LL){break;}
		tmp = i + (k / mn) * 2LL;
		if(tmp > ans){ans = tmp;}
	}
	printf("%lld",ans);
	return 0;
}
