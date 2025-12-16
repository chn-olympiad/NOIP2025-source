#include<bits/stdc++.h>
using namespace std;
int n;
long long mi=1e18,m;
struct ll
{
	long long x,y;
}a[110000];
bool cmp(ll a,ll b)
{
	return a.x<b.x;
}
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++)
	{
		scanf("%lld%lld",&a[i].x,&a[i].y);
		mi=min(a[i].x+a[i].y,mi);
	}
	long long s=m/mi*2,k=m-m/mi*mi;
	long long ans=s;
	sort(a+1,a+1+n,cmp);
	for(int i=1;i<=n;i++)
	{
		if(k-a[i].x<0)
		{
			long long w=a[i].x-k;
			long long gs=(w-1)/mi+1;
			k+=gs*mi;
			s-=2*gs;
		}
		s++,k-=a[i].x;
		ans=max(ans,s);
	}
	cout<<ans;
	return 0;
}
