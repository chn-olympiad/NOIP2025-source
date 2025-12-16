#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
unsigned long long c=2;
ll qp(ll a,ll b)
{
	ll ans=1,cnt=a;
	while(b)
	{
		if(b%2==1)
		{
			ans*=cnt;
		}
		b>>=1;
		cnt*=cnt;
	}
	return ans;
}
unsigned long long p=qp(c,63);
ll a[50010],s[50010],k[50010],d[50010],maxn=-1e18;
int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	int n;
	cin>>n;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i];
		s[i]=s[i-1]+a[i];
	}
	int q;
	cin>>q;
	while(q--)
	{
		int l,r;
		cin>>l>>r;
		for(int i=1;i<=n;i++)
		{
			for(int j=l;j<=r;j++)
			{
				for(int m=j;m<=r;m++)
				{
					if(i<j||i>m)continue;
					maxn=max(s[m]-s[j-1],maxn);
				}
			}
			k[i]=maxn;
			d[i]=i*k[i];
			maxn=-1e18;
		}
		ll sum=0;
		for(int i=1;i<=n;i++)
		{
			if(i==1)sum=d[i];
			else
			{
				sum=(sum^(d[i]%p));
			}
		}
		cout<<sum<<endl;
	}
	return 0;	
} 
