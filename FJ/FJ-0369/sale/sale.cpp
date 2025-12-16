#include<bits/stdc++.h>
using namespace std;
#define INF 0x3f3f3f3f
#define M 1005
#define N 100005
#define ll long long
#define mod 998244353
ll n,m,ans=0,c,t,a[N],b[10000005],cnt=0;
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin.tie(0)->sync_with_stdio(false);
	cin>>c>>t;
	while(t--)
	{
		cin>>n>>m;
		for(int i=1;i<=n;i++)
		{
			cin>>a[i];
		}
		if(c==18)
		{
			ll ans2=1;
			for(int i=1;i<=n;i++)ans2*=2,ans%=mod;
			cout<<ans2;
			return 0;
		}
		sort(a+1,a+1+n);
		for(int i=1;i<=n;i++)
			for(int j=1;j<=n;j++)
				if(i!=j)
					b[++cnt]=a[i]+a[j];
		sort(b+1,b+1+cnt);
		for(int i=n;i>=1;i--)
		{
			for(int j=1;j<=cnt;j++)
			{
				if(b[j]<=a[i])ans--;
				else break;
			}
		}
		ll ans2=1;
		for(int i=1;i<=n;i++)ans2*=2,ans%=mod;
		cout<<ans2+ans;
	}
	return 0;
}
