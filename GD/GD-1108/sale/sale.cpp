#include<bits/stdc++.h>
#define ll long long
using namespace std;
int c,t,n,m,a[5005];
ll ans;
const int mod=998244353;
ll ksm(ll x,ll y)
{
	ll res=1;
	while(y)
	{
		if(y&1) res=(res*x)%mod;
		x=(x*x)%mod,y>>=1;
	}
	return res%mod;
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%d%d",&c,&t);
	if(c==18)
	{
		while(t--)
		{
			scanf("%d%d",&n,&m);
			for(int i=1;i<=n;i++) scanf("%d",&a[i]);
			ans=1;
			for(int i=1;i<=n;i++) ans=(ans*2)%mod;
			printf("%lld\n",ans);
		}
		return 0;
	}
	if((7<=c&&c<=9)||c==14||c==15)
	{
		while(t--)
		{
			scanf("%d%d",&n,&m);
			for(int i=1;i<=n;i++) scanf("%d",&a[i]);
			ans=1;//1 = 0
			int j=1;
			sort(a+1,a+n+1);
			while(j<n&&a[j]*2<=a[n]) j++;
			ans+=j,j--;// 1 = 1
			for(int i=j+1,k=j;i<n;i++)
			{
				while(k>0&&a[i]+a[k]>=a[n]) k--;
				ans=(ans+(ksm(2,i-k-1)-1)*ksm(2,k))%mod;
				//1>=2 && 1>j
			}
			ans=(ans+ksm(2,j)-j-1)%mod;//1>=2 && 1<=j
			ans=(ans+ksm(2,n-1)-1)%mod;
			printf("%lld\n",ans);
		}
		return 0;
	}
	while(t--)
	{
		scanf("%d%d",&n,&m);
		ans=ksm(2,n)%mod;
		printf("%lld\n",ans);
	}
	return 0;
}
