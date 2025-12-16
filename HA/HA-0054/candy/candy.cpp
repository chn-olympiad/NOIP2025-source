#include<bits/stdc++.h>
#define ll long long
using namespace std;
const ll N=1e6+10; 
ll n,m,t=LLONG_MAX,w,o=1,ans,c,jjb,cnt;
struct node
{
	ll a,b,num;
}a[N];
bool cmp(node q,node p)
{
	return q.a<p.a;
}
int main()
{	
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%lld%lld",&n,&m);
	for(ll i=1;i<=n;i++)
	{
		scanf("%lld%lld",&a[i].a,&a[i].b);
		t=min(a[i].a+a[i].b,t);
	}
	sort(a+1,a+n+1,cmp);
	for(ll i=0;i<=n;i++)
	{
		if(m<a[i].a)
		{
			break;
		}
		m-=a[i].a;
		c=(m/t)*2+i;
		ans=max(ans,c);
	}
	printf("%lld",ans);
	return 0;
}
