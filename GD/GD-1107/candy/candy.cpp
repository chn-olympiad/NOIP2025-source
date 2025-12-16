#include<bits/stdc++.h>
using namespace std;
const int N=1e5+7;
struct node
{
	int x,y,id;
}a[N];
int n;
long long m;
int idx;
int mn=2e9+7;
int bz[N];
bool cmp(node xx,node yy)
{
	return xx.x<yy.x;
}
long long ans=0;
const int M=2e4+7;
int f[M];
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%d%lld",&n,&m);
	for(int i=1;i<=n;i++)
	{
		scanf("%d%d",&a[i].x,&a[i].y);
		a[i].id=i;
	}
	if(n<=1000&&m<=10000)
	{
		for(int i=1;i<=n;i++)
		{
			for(int j=1;j<=m;j++)
			{
				if(j>=a[i].x+a[i].y)
				f[j]=max(f[j],f[j-a[i].x-a[i].y]+2);
			}
			for(int j=m;j>=1;j--)
			{
				if(j>=a[i].x)
				f[j]=max(f[j],f[j-a[i].x]+1);
			}
		}
		cout<<f[m];
		return 0;
	}
	sort(a+1,a+n+1,cmp);
	for(int i=1;i<=n;i++)
	{
		if(mn>a[i].x+a[i].y)
		{
			mn=a[i].x+a[i].y;
			idx=i;
		}
	}
	
//	cout<<idx<<' ';
	for(int i=1;i<=n;i++)
	{
		if(a[i].x<a[idx].y&&m>=a[i].x)
		{
			ans++;
			bz[i]=1;
			m-=a[i].x;
		}
	}
	int B=(a[idx].x+a[idx].y);
//	cout<<B; 
	if(bz[idx]==0)
	{
		ans+=(2*(m/B));
		m=m%(a[idx].x+a[idx].y);
	//	cout<<m;
		int res=1e9+7;
		for(int i=1;i<=n;i++)
		{
			if(bz[i]==1)
			res=min(res,a[i].y);
			else
			res=min(res,a[i].x);
		}
		if(m>=res)
		{
			m-=res;
			ans++;
		}
	}
	else
	{
		if(m>=a[idx].y)
		{
			ans++;
			m-=a[idx].y;
			bz[idx]=0;
		}
		ans+=(2ll*(m/B));
		m%=(a[idx].x+a[idx].y);
		int res=1e9+7;
		for(int i=1;i<=n;i++)
		{
			if(bz[i]==1)
			res=min(res,a[i].y);
			else
			res=min(res,a[i].x);
		}
		if(m>=res)
		{
			m-=res;
			ans++;
		}
	}
	printf("%lld",ans);
	return 0;
}
