#include<bits/stdc++.h>
using namespace std;
long long rd()
{
	long long k=0,f=1;
	char c=getchar();
	while(c<'0'||c>'9')
	{
		if(c=='-') f=-1;
		c=getchar();
	}
	while(c>='0'&&c<='9')
	{
		k=(k<<1)+(k<<3)+(c^48);
		c=getchar();
	}
	return f*k;
}
long long n,m,sum,num,ans,cho=1,now,sa[1000005],k;
struct node
{
	long long a,b;
}f[1000005];
bool cmp(node x,node y)
{
	return x.a<y.a||(x.a==y.a&&x.b<y.b);
}
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	n=rd(),m=rd();
	for(int i=1;i<=n;i++)
	{
		f[i].a=rd();
		f[i].b=rd();
	}
	sort(f+1,f+n+1,cmp);
	for(int i=1;i<=n;i++)
	{
		
		sa[i]=sa[i-1]+f[i].a;
		if(f[i].a+f[i].b<=f[cho].a+f[cho].b)
		{
			cho=i;
			now=f[cho].a+f[cho].b;
		}
	}
	ans=(m/now)*2;
	num=m%now;
	for(int i=0;i<=n;i+=2)
	{
		k=upper_bound(sa+1,sa+n+1,num)-sa-1;
		sum=max(sum,ans+k);
		num+=now;
		ans-=2;
	}
	cout<<sum;
}
