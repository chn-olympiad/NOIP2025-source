#include<bits/stdc++.h>
#define ll long long
using namespace std;

const int N=1e5+10;
ll f1[10010],f2[10010];
ll f[N];
int n;
ll m;
ll a[N],b[N];

int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++)
	{
		int x,y;
		cin>>x>>y;
		a[i]=x+y;
		b[i]=x;
	}
	if(m<=1e4)
	{
		for(int i=1;i<=n;i++)
		{
			for(int j=a[i];j<=m;j++)
			{
				f1[j]=max(f1[j],f1[j-a[i]]+2);
			}
		}
		for(int i=1;i<=n;i++)
		{
			for(int j=m;j>=b[i];j--)
			{
				f2[j]=max(f2[j],f2[j-b[i]]+1);
			}
		}
		ll ans=0;
		for(int i=0;i<=m;i++)
		{
			ans=max(ans,f1[i]+f2[m-i]);
		}
		cout<<ans;
	}
	else{
		ll minn=1e10;
		for(int i=1;i<=n;i++) minn=min(minn,a[i]);
		sort(b+1,b+n+1);
		ll ans=2*(m/minn);
		ll sum=0;
		for(int i=1;i<=n;i++)
		{
			sum+=b[i];
			ans=max(ans,2*(m-sum)/minn+i);
		}
		cout<<ans;
	}
	return 0;
}
