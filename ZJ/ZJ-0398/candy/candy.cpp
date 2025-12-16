#include<bits/stdc++.h>
#define ll long  long
using namespace std;
int n,l,i;
ll M,m,s;
ll a[100005][2];
ll f[100005];
pair<ll,int> b[100005];
ll _min,minx;
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%d%lld",&n,&m);
	M=m;
	for(i=1;i<=n;i++)
	{
		scanf("%lld%lld",&a[i][0],&a[i][1]);
		if(i==1) _min=a[i][0]+a[i][1],minx=1;
		else if(a[i][0]+a[i][1]<_min) _min=a[i][0]+a[i][1],minx=i;
		else if(a[i][0]+a[i][1]==_min&&min(a[i][0],a[i][1])<min(a[minx][0],a[minx][1]))
			_min=a[i][0]+a[i][1],minx=i;
		f[i]=a[i][0];
	}
	for(i=1;i<=n;i++)
		if(double(a[i][0])<=double(_min)/2.0) b[++l]=make_pair(a[i][0],i);
	sort(b+1,b+l+1);
	for(i=1;i<=l;i++)
		if(m>=b[i].first) m-=b[i].first,s++,f[b[i].second]=a[b[i].second][1];
		else
		{
			i++;
			break;
		}
	for(i=i-1;i>=1;i--)
		if(s-1+2ll*(long long)((m+b[i].first)/_min)>s+2ll*(long long)(m/_min))
			f[b[i].second]=a[b[i].second][0],s-=1,m+=b[i].first;
	s=s+2ll*(long long)(m/_min),m=m%_min;
	sort(f+1,f+n+1);
	for(i=1;i<=n;i++)
		if(m>=f[i]) m-=f[i],s++;
		else break;
	printf("%lld\n",s);
	return 0;
}
