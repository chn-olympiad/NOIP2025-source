#include<bits/stdc++.h>
using namespace std;
struct node
{
	long long w,ww;
}a[100020];
bool cmp (node a,node b)
{
	return a.w<b.w;
}
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	long long i,j;
	long long n,m;
	cin>>n>>m;
	for (i=1;i<=n;i++)
	{
		cin>>a[i].w>>a[i].ww;
	}
	long long k=1e18;
	for (i=1;i<=n;i++)
	{
		k=min(k,a[i].w+a[i].ww);
	}
	sort(a+1,a+n+1,cmp);
	long long ans=m/k*2;
	for (i=1;i<=n;i++)
	{
		if (m>=a[i].w)
		{
			m-=a[i].w;
		}
		else
		{
			break;
		}
		ans=max(ans,i+m/k*2);
	}
	cout<<ans<<"\n";
	return 0;
}
