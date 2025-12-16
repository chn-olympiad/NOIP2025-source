#include<bits/stdc++.h>
using namespace std;
#define ll long long
ll n,q,a[50001];
__int128 mod=1;
void print(__int128 x)
{
	if(x>10)print(x/10);
	printf("%lld",(ll)(x%10));
}
int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	for(int i=1;i<=64;i++)mod*=2;
	scanf("%lld",&n);
	for(ll i=1;i<=n;i++)scanf("%lld",&a[i]);
	scanf("%lld",&q);
	while(q--)
	{
		ll l,r,maxn=-1e18;
		__int128 ans=0;
		scanf("%lld%lld",&l,&r);
		for(ll I=1;I<=n;I++)
		{
			maxn=-1e18;
			for(ll k=l;k<=r;k++)
			{
				for(ll i=max(I-k+1,1ll*1);i<=min(n-k+1,I);i++)
				{
					ll j=i+k-1,sum=0;
					for(ll t=i;t<=j;t++)sum+=a[t];
					maxn=max(maxn,sum);
				}
			}
			__int128 tmp=I*maxn;
			// print(tmp);
			// printf("\n");
			if(tmp<0)
			{
				tmp+=mod;
			}
			ans=ans^(tmp);
		}
		print(ans);
		printf("\n");
	}
	return 0;
}
