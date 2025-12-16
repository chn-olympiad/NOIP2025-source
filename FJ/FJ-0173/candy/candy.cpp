#include<bits/stdc++.h>
using namespace std;
const int N=1e3+10,M=1e4+10;
long long n,m,Min=0x3f3f3f3f3f3f3f3f;
long long Minx,Miny;
struct S
{
	long long x,y; 
}a[N];
long long f[M],ans;
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%lld%lld",&n,&m);
	if(m>10000)
	{
		for(int i=1;i<=n;i++)
		{
			long long x,y;
			scanf("%lld%lld",&x,&y);
			Min=min(Min,x);
		}
		cout<<m/Min;
		return 0;
	}
	for(int i=1;i<=n;i++)
	{
		scanf("%lld%lld",&a[i].x,&a[i].y);
		if(Min>a[i].x+a[i].y)
		{
			Min=a[i].x+a[i].y;
			Minx=a[i].x,Miny=a[i].y;
		}
	}
	for(int j=Min;j<=m;j++)
	{
		f[j]=max(f[j],f[j-Min]+2);
	}
	for(int i=1;i<=n;i++)
	{
		for(int j=m;j>=a[i].x;j--)
		{
			f[j]=max(f[j],f[j-a[i].x]+1);
			ans=max(ans,f[j]);
		}
	}
	cout<<ans<<endl;
	return 0;
 } 
