#include<iostream>
#include<algorithm>
using namespace std;
int n;
long long a[100005];
long long m,minn=1e10,ans,x;
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%d%lld",&n,&m);
	for(int i=1;i<=n;i++) scanf("%lld%lld",a+i,&x),minn=min(minn,(long long)a[i]+x);
	sort(a+1,a+1+n);
	for(int i=1;i<=n;i++) a[i]+=a[i-1];
	for(int i=0;i<=n;i++) ans=max(ans,i+((m-a[i])/minn)*2);
	printf("%lld",ans);
}
