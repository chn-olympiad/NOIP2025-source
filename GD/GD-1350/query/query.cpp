#include <bits/stdc++.h>
#define int long long
#define i_128 __int128
using namespace std;
namespace XBT
{
	int rd()
	{
		int x=0,f=1;
		char ch=getchar();
		while(!isdigit(ch))
		{
			if(ch=='-')f=-1;
			ch=getchar();
		}
		while(isdigit(ch))
			x=(x<<1)+(x<<3)+ch-'0',ch=getchar();
		return x*f;
	}
	void wrt(i_128 x)
	{
		if(x<0)putchar('-'),x=-x;
		if(x>=10)wrt(x/10);
		putchar(x%10+'0');
	}
	i_128 ksm(i_128 a,i_128 b)
	{
		i_128 re=1;
		while(b)
		{
			if(b&1)re=re*a;
			a=a*a;
			b>>=1;
		}
		return re;
	}
}
using namespace XBT;
int n,a[50004],q,sum[50005],k[50005];
//muiltset<int>s;
signed main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	scanf("%lld",&n);
	for(int i=1;i<=n;i++)scanf("%lld",&a[i]),sum[i]=sum[i-1]+a[i];
	scanf("%lld",&q);
	while(q--)
	{
		int l,r;
		scanf("%lld%lld",&l,&r);
		__int128 ans=0,mod=ksm(2,64);
		for(int i=1;i<=n;i++)k[i]=LLONG_MIN;
		for(int i=1;i<=n;i++)
		{
			for(int j=i+l-1;j<=i+r-1;j++)
			{
				for(int kk=i;kk<=j;kk++)
				{
					k[kk]=max(k[kk],sum[j]-sum[i-1]);
				}
			}
			__int128 p=(k[i]*i%mod+mod)%mod;
			ans^=p;
		}
		wrt(ans),puts("");
	}
	return 0;
}
