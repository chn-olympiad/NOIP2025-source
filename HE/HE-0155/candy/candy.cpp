#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll n,m,a[100010][3];//a[0]表示偶数时的价钱 
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%lld%lld",&n,&m);
	for(int i=1;i<=n;i++)
		scanf("%lld%lld",&a[i][1],&a[i][0]);
	if(n==1)
	{
		int ans=0,k=m;
		for(int i=1;i<=k;i++)
		{
			if(i%2==0&&m>=a[1][0])
			{
				ans++;
				m-=a[1][0];
			}
			else if(i%2==1&&m>=a[1][1])
			{
				ans++;
				m-=a[1][1];
			}
			else
				break;
		}
		cout<<ans;
		return 0;
	}
	if(n==2)
	{
		int sum=0;
		for(int i=1;i<=m;i++)
		{
			int ans=0,k=m;
			if(k<a[1][1]&&k<a[2][1]&&k<a[1][2]&&k<a[2][2])
				break;
			for(int j=1;j<=i;j++)
			{
				if(k>=a[1][j%2])
				{
					ans++;
					k-=a[1][j%2];
				}
				else
					break;
			}
			for(int j=i+1;j<=m;j++)
			{
				if(k>=a[1][j%2])
				{
					ans++;
					k-=a[2][j%2];
				}
				else
					break;
			}
			sum=max(sum,ans);
		}
		cout<<sum;
		return 0;
	}
	ll minn=0x3f3f3f3f;
	for(int i=1;i<=n;i++)
		minn=min(minn,a[i][1]);
	cout<<m/minn;
	return 0;
} 
