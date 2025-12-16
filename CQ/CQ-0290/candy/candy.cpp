#include <bits/stdc++.h>
using namespace std;
const int N=1e5+5;
long long n,m,ans,h[N];
struct node
{
	long long a,b,c;
}a[N];
bool cmpa(node x,node y)
{
	return x.a<y.a;
}
bool cmp(node x,node y)
{
	if(x.c==y.c)return x.a>y.a;
	return x.c<y.c;
}
bool cmp_(node x,node y)
{
	if(x.c==y.c)return x.a<y.a;
	return x.c<y.c;
}
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin>>n>>m;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i].a>>a[i].b;
		a[i].c=a[i].a+a[i].b;
	}
	sort(a+1,a+n+1,cmpa);
	long long o=m;
	for(int i=1;i<=n;i++)
	{
		if(o>=a[i].a)
		{
			o-=a[i].a;
			ans++;
		}
	}
	sort(a+1,a+n+1,cmp);
	sort(a+2,a+n+1,cmpa);
	for(int i=2;i<=n;i++)h[i]=h[i-1]+a[i].a;
	for(int i=1;i<=n;i++)
	{
		if(m>=h[i])
		{
			long long o=m-h[i];
			long long p=o/a[1].c*2+i-1;
			if(o%a[1].c>=a[1].a)p++;
			ans=max(ans,p);
		}
		else break;
	}
	sort(a+1,a+n+1,cmp_);
	sort(a+2,a+n+1,cmpa);
	for(int i=2;i<=n;i++)h[i]=h[i-1]+a[i].a;
	for(int i=1;i<=n;i++)
	{
		if(m>=h[i])
		{
			long long o=m-h[i];
			long long p=o/a[1].c*2+i-1;
			if(o%a[1].c>=a[1].a)p++;
			ans=max(ans,p);
		}
		else break;
	}
	cout<<ans;
	return 0;
}
