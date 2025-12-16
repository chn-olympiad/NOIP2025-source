#include <bits/stdc++.h>
using namespace std;
int n,i;
const int maxn=1e5+50,INF=2e9;
long long m,a[maxn],b[maxn],mint,ans;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%d%lld",&n,&m);
	mint=INF;
	for (i=1;i<=n;i++) {
		scanf("%lld%lld",&a[i],&b[i]);
		mint=min(mint,a[i]+b[i]);
	}
	sort(a+1,a+n+1);
	ans=m/mint*2;
	for (i=1;i<=n;i++){
		a[i]+=a[i-1];
		if (m<a[i]) break;
		ans=max(ans,(m-a[i])/mint*2+i);
	}
	printf("%lld\n",ans);
	return 0;
}