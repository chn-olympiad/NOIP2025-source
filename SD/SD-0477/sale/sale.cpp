#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=5555,mod=998244353;
int a[N];
int n,m;
int c,t;
int qp(int a,int b)
{
	int ans=1;
	while(b)
	{
		if(b&1)
			(ans*=a)%=mod;
		(a*=a)%=mod,b>>=1;
	}
	return ans;
}
signed main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	cin>>n>>m;
	while(t--)
	{
		for(int i=1;i<=n;i++)
			cin>>a[i];
		sort(a+1,a+n+1);
		if(m==1)
		{
			cout<<qp(2,n);
			return 0;
		}
		int ans=1;
		for(int i=1;i<=n;i++)
		{
			int l=1,r=i-1,ans1=i-1;
			while(l<=r)
			{
				int mid=l+r>>1;
				if((a[mid]<<1)>=a[i])
					r=mid-1,ans1=mid;
				else
					l=mid+1;
			}
			if(a[ans]+a[ans+1]<a[i])
			{
				l=i+1,r=n;
				if(l>n)
					continue;
				int ans2=i+1;
				while(l<=r)
				{
					int mid=l+r>>1;
					if(a[mid]<=(a[ans1]<<1))
						l=mid+1,ans2=mid;
					else
						r=mid-1;
				}
				(ans+=qp(2,ans2))%=mod;
			}
			else
				(ans+=qp(2,n-i))%=mod;
		}
		cout<<ans<<"\n";
	}
	return (0^0);
}
/*
I hate multiple tests ans multiple querys O^O.
Hoping score 40+0+0+0=40.
My last year of OI,I'm too vegetable qwq.
It's 12:00 now,I'll AFO in 1 hour.
R.I.P    OI(2019.9-2025.11)    orz

Will everyone remember me?
*/
