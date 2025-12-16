#include <bits/stdc++.h>
using namespace std;
struct node
{
	int x,y;
	int sum;
}a[100005];
int n;
long long m;
long long ans=0;
int b[100005];
bool tmp(node x,node y)
{
	return x.sum<y.sum;
}
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%d%lld",&n,&m);
	for(int i = 1;i <= n;i++)
	{
		scanf("%d%d",&a[i].x,&a[i].y);
		a[i].sum=a[i].x+a[i].y;
	}
	sort(a+1,a+n+1,tmp);
	int s=a[1].sum/2;
	for(int i = 1;i <= n;i++)
	{
		if(a[i].x<=s)
		{
			// cout<<a[i].x<<endl;
			m-=a[i].x;
			ans++;
			b[i]=a[i].y;
		}
		else
		{
			b[i]=a[i].x;
		}
	}
	// cout<<m<<endl;
	// cout<<a[1].x<<' '<<a[1].y<<endl;
	// for(int i = 2;i <= n;i++)
	// {
	// 	if(a[i].sum==a[i-1].sum)
	// 	{
	// 		cout<<a[i].x<<' '<<a[i].y<<endl;
	// 	}
	// 	else
	// 	{
	// 		break;
	// 	}
	// }
	ans+=(m/a[1].sum)*2LL;
	m%=a[1].sum;
	// cout<<m<<endl;
	// cout<<ans<<endl;
	sort(b+1,b+n+1);
	// for(int i = 1;i <= 20;i++)
	// {
	// 	cout<<b[i]<<' ';
	// }
	for(int i = 1;i <= n;i++)
	{
		if(b[i]<=m)
		{
			m-=b[i];
			ans++;
		}
		else
		{
			break;
		}
	}
	printf("%lld\n",ans);
	return 0;
}