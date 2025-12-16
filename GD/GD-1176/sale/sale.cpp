#include<cstdio>
#include<algorithm>
#define ll long long int 
#define db double 
using namespace std;
const ll Md=998244353;
const int N=5e3,M=2*N;
ll a[N+5];
int w[N+5];
struct node
{
	int id;
	ll v1;
	int v2;
}b[N+5];
ll f[N+5];
int C,T;
int n,m;
ll ans;
bool cmp(node x,node y)
{
	return ((x.v1*y.v2)>(x.v2*y.v1))||(((x.v1*y.v2)==(x.v2*y.v1))&&(x.v1>y.v1))||(((x.v1*y.v2)==(x.v2*y.v1))&&(x.v1==y.v1)&&(x.id<y.id));
}
bool chck()
{
	for(int i=1;i<=n;i++)
	{
		for(int j=0;(j+w[i])<=m;j++)
		{
			f[j]=max(f[j],f[j+w[i]]+a[i]);
		}
	}
	ll s1=0,s2=0;
	for(int i=0;i<=m;i++)
	{
		s1=max(s1,f[i]);
		f[i]=0;
	}
	for(int i=1;i<=n;i++)
	{
		b[i]={i,a[i],w[i]};
	}
	sort(b+1,b+1+n,cmp);
	int tm=m;
	for(int i=1;i<=n;i++)
	{
		if(tm>=w[b[i].id])
		{
			tm-=w[b[i].id],s2+=a[b[i].id];
		}
	}
	return s1==s2;
}
void dfs(int x)
{
	if(x>n)
	{
		ans+=chck();
	}
	else
	{
		for(int i=1;i<=2;i++)
		{
			w[x]=i;
			dfs(x+1);
		}
	}
}
void slv()
{
	scanf("%d%d",&n,&m);
	for(int i=1;i<=n;i++)
	{
		scanf("%lld",&a[i]);
	}
	ans=0;
	if((C>=1)&&(C<=5))
	{
		dfs(1);
		printf("%lld\n",ans);
		return ;
	}
	if(((C>=7)&&(C<=9))||((C>=14)&&(C<=15)))
	{
		ll mx=0,ans1=1,ans2=1;
		for(int i=1;i<=n;i++)
		{
			mx=max(mx,a[i]);
			if(i>1)ans1=(ans1*2ll)%Md;
		}
		for(int i=1;i<=n;i++)
		{
			if((a[i]*2ll)<=mx)
			{
				ans2=(ans2*2ll)%Md;
			}
		}
		printf("%lld\n",(ans1+ans2)%Md);
		return ;
	}
	if(C)
	{
		ans=1;
		for(int i=1;i<=n;i++)
		{
			ans=(ans*2ll)%Md;
		}
		printf("%lld\n",ans);
	}
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%d%d",&C,&T);
	for(int i=1;i<=T;i++)
	{
		slv();
	}
	return 0;
}
