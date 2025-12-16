#include<bits/stdc++.h>
using namespace std;
#define ll long long
ll n,q,l,r,lg[100005],s[100005],mn[100005][22],ans,inf=1e18;
unsigned ll outp;
ll qu(ll le,ll ri)
{
	ll len=ri-le+1;
	return min(mn[le][lg[len]],mn[ri-(1ll<<lg[len])+1][lg[len]]);
}
int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	scanf("%lld",&n);
	lg[1]=0;
	for(int i=2;i<=n;i++) lg[i]=lg[i>>1]+1;
	for(int i=1;i<=n;i++) scanf("%lld",&s[i]);
	for(int i=1;i<=n;i++) s[i]+=s[i-1],mn[i][0]=s[i];
	for(int i=1;i<=20;i++)
		for(int j=1;j+(1<<i)-1<=n;j++)
			mn[j][i]=min(mn[j][i-1],mn[j+(1ll<<(i-1))][i-1]);
	scanf("%lld",&q);
	while(q--)
	{
		scanf("%lld%lld",&l,&r);
		outp=0;
		for(int i=1;i<=n;i++)
		{
			ans=-inf;
			for(int j=max(1ll*i,l);j<=min(n,i+r-1);j++) ans=max(ans,s[j]-qu(max(0ll,j-r),min(1ll*i-1,j-l)));
			outp=(outp^((unsigned long long)(1)*ans*i));
		}
		printf("%llu\n",outp);
	}
	return 0;
}
