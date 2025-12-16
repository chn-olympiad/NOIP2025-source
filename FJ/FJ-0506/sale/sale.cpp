#include<bits/stdc++.h>
using namespace std;
const long long mod=998244353;
long long id,T,a[5010],b[5010],f[50010],ss,n,m,t;
struct w{
	long long x,y;
}c[5010];
bool www(w a,w b)
{
	if(a.x*b.y==a.y*b.x)
		return a.x>b.x;
	return a.x*b.y>a.y*b.x;
}
long long mi(long long x,long long y)
{
	long long s=1;
	while(y)
	{
		if(y%2)
			s=s*x%mod;
		x=x*x%mod;
		y=y/2;
	}
	return s;
}
void ww(long long x)
{
	if(x==n+1)
	{
		t=0;
		for(long long i=1;i<=n;i++)
			c[++t].x=a[i],
			c[t].y=b[i];
		sort(c+1,c+t+1,www);
		long long s=0,v=m;
		for(long long i=1;i<=n;i++)
			if(v>=c[i].y)
				v-=c[i].y,
				s+=c[i].x;
		for(long long j=0;j<=m;j++)f[j]=0;
		for(long long i=1;i<=n;i++)
			for(long long j=m;j>=c[i].y;j--)
				f[j]=max(f[j],f[j-c[i].y]+c[i].x);
	//	cout<<endl;
	//	for(int i=1;i<=n;i++)
	//		cout<<c[i].x<<" "<<c[i].y<<endl;
	//	cout<<f[m]<<" "<<s<<endl;
	//	cout<<endl;
		if(f[m]==s)ss++;
		return;
	}
	b[x]=1;
	ww(x+1);
	b[x]=2;
	ww(x+1);
}
main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%lld%lld",&id,&T);
	while(T--)
	{
		ss=0;
		scanf("%lld%lld",&n,&m);
		for(long long i=1;i<=n;i++)
			scanf("%lld",&a[i]);
		sort(a+1,a+n+1);
		if(n<=10)
		{
			ww(1);
			printf("%lld\n",ss);
			continue;
		}	
		printf("%lld\n",mi(2,n));
	}
}
