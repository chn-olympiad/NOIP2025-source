#include<cstdio>
#include<algorithm>
#define ll long long int 
using namespace std;
const int N=1e5;
struct node
{
	int id;
	ll vl,av,ay;
}a[2*N+5];
ll b[N+5];
bool cmp(node x,node y)
{
	return (x.av<y.av)||((x.av==y.av)&&(x.id>y.id));
}
bool cmp2(ll x,ll y)
{
	return x<y;
}
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	int n;
	ll m;
	scanf("%d%lld",&n,&m);
	m*=2ll;
	for(int i=1;i<=n;i++)
	{
		ll x,y;
		scanf("%lld%lld",&x,&y);
		x*=2ll,y*=2ll;
		a[2*i-1]={1,x,x,y},a[2*i]={2,x+y,(x+y)/2,x};
	}
	sort(a+1,a+1+2*n,cmp);
	ll ans=0;
	for(int i=1;i<=2*n;i++)
	{
		if(m>=a[i].vl)
		{
			if(a[i].id==1)
			{
				ans++,m-=a[i].vl;
				b[++b[0]]=a[i].ay;
			}
			else
			{
				ans+=2ll*(m/a[i].vl);
				m%=a[i].vl;
			}
		}
	}
	sort(b+1,b+1+b[0],cmp2);
	for(int i=1;i<=b[0];i++)
	{
		if(b[i]<=m)
		{
			ans++,m-=b[i];
		}
	}
	printf("%lld",ans);
	return 0;
}
