#include<bits/stdc++.h>
using namespace std;
long long n,m;
pair<long long,long long> a[100006];
struct N
{
	long long f,s,e=0;
}b[200006];
bool cmp(const N &x,const N & y)
{
	if(x.f==y.f)
		return x.e<y.e;
	else
		return x.f<y.f;
}
long long c[100006];
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i].first>>a[i].second;
		b[i*2].e=a[i].second;
		a[i].second+=a[i].first;
		a[i].first*=2;
		b[i*2].f=a[i].first;
		b[i*2].s=1;
		b[i*2-1].f=a[i].second;
		b[i*2-1].s=2;
	}
	sort(b+1,b+2*n+1,cmp);
	long long ans=0,cnt=0;
	for(int i=1;i<=2*n;i++)
	{
		if(b[i].s==1)
			b[i].f/=2;
		if(m<b[i].f)
			continue;
		if(b[i].s==1)
		{
			m-=b[i].f;
			ans++;
			c[++cnt]=b[i].e;
		}
		if(b[i].s==2)
		{
			ans+=(m/b[i].f)*2;
			m%=b[i].f;
		}
	}
	sort(c+1,c+cnt+1);
	for(int i=1;i<=cnt;i++)
	{
		if(c[i]<=m)
		{
			m-=c[i];
			ans++;
		}
		else
			break;
	}
	cout<<ans<<endl;
	return 0;
}
