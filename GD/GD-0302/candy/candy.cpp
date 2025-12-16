#include <iostream>
#include <cstdio>
#include <algorithm>
#define int long long
using namespace std;
int n,m,a[100001],b[100001],ans;
signed main() {
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
//	freopen("D:\\noip\\down\\candy\\candy7.in","r",stdin);
//	freopen("D:\\noip\\down\\candy\\candy7.out","w",stdout);
	scanf("%lld%lld",&n,&m);
	for(int i=1;i<=n;++i) {
		scanf("%lld%lld",&a[i],&b[i]);
		b[i]+=a[i];
	}
	sort(a+1,a+n+1);
	sort(b+1,b+n+1);
	for(int i=1;i<=n;++i) a[i]+=a[i-1];
	ans=m/b[1]<<1;
	for(int i=1;i<=n;++i)
		if(m>=a[i]) ans=max(ans,i+((m-a[i])/b[1]<<1));
	printf("%lld",ans);
	return 0;
}
