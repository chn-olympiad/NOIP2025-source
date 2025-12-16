#include<bits/stdc++.h>
using namespace std;
long long n,m,a[100100],b[100100],s,u;
main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	u=1e17;
	scanf("%lld%lld",&n,&m);
	for(long long i=1;i<=n;i++)
	{
		scanf("%lld%lld",&a[i],&b[i]);
		u=min(u,a[i]+b[i]);
	}
	sort(a+1,a+n+1);
	for(long long i=1;i<=n;i++)
		a[i]=a[i-1]+a[i];
	for(long long i=0;i<=n;i++)
	if(m>=a[i])
		s=max(s,i+((m-a[i])/u*2));
	printf("%lld\n",s);
}
