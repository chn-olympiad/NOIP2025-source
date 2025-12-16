#include<bits/stdc++.h>
using namespace std;
#define ll long long
ll n,m,s[100005],a[100005],ans;
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%lld%lld",&n,&m);
	for(int i=1;i<=n;i++)
	{
		scanf("%lld%lld",&a[i],&s[i]);
		s[i]+=a[i];
	}
	sort(a+1,a+n+1);
	sort(s+1,s+n+1);
	for(int i=1;i<=n;i++) a[i]+=a[i-1];
	for(int i=0;i<=n;i++) ans=max(ans,((m-a[i])/s[1])*2+i);
	printf("%lld\n",ans);
	return 0;
}
