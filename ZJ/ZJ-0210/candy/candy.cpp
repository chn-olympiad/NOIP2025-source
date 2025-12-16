#include<bits/stdc++.h>
using namespace std;
long long n,m,mn=1e9+10,k,t,ans;
bool b[100010],c=1;
struct node{
	long long x,y,s;
}a[100010];
bool cmp(node x,node y)
{
	if(x.x!=y.x)return x.x<y.x;
	else return x.s<y.s;
}
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%lld%lld",&n,&m);
	for(int i=1;i<=n;i++)
	{
		scanf("%lld%lld",&a[i].x,&a[i].y);
		a[i].s=a[i].x+a[i].y;
		mn=min(mn,a[i].s);
	}
	sort(a+1,a+n+1,cmp);
	for(int i=1;i<=n;i++)
	{
		if(a[i].x*2<=mn)
		{
			if(m>=a[i].x)
			{
				m-=a[i].x;
				ans++;
				b[i]=1;
			}
		}
		if(a[i].s==mn&&!b[i])c=0;
		else if(a[i].s==mn)t=i;
	}
	if(c)
	{
		if(m>=a[t].y)
		{
			ans++;
			m-=a[t].y;
			b[t]=0;
		}
	}
	long long p=m/mn;
	ans+=2*p;
	m-=p*mn;
	for(int i=1;i<=n;i++)
	{
		if(b[i])
		{
			if(m>=a[i].y)
			{
				ans++;
				break;
			}
		}
		else
		{
			if(m>=a[i].x)
			{
				ans++;
				break;
			}
		}
	}
	printf("%lld",ans);
	return 0;
}
