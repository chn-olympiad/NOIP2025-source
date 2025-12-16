#include<bits/stdc++.h>
using namespace std;
#define N 6000
#define mod 998244353
int ccc;

int n;
long long a[N];
long long m;

long long _pow(long long x,long long y)
{
	long long res=1;
	while(y)
	{
		if(y&1)
		{
			res=(res*x)%mod;
		}
		x=(x*x)%mod;
		y>>=1;
	}
	return res;
}

void solve_0()
{
	printf("%lld\n",_pow(2,n));
	return;
}
void solve_17()
{
	long long ans=_pow(2,n);
	sort(a+1,a+n+1);
//	printf("%lld %lld\n",a[1],a[2]);
	if(a[1]*2<=a[2]||a[1]==a[2])
	{
		printf("%lld\n",ans);
		return;
	}
	printf("%lld\n",ans-1);
	return;
}
void solve_1()
{
	sort(a+1,a+n+1);
	long long Max=a[n];
	long long ans=0;
	int l=1;
	int r=n-1;
	int ans_t=-1;
	while(l<=r)
	{
		int mid=(l+r)/2;
		if(a[mid]*2>=Max)
		{
			r=mid-1;
			ans_t=mid;
		}
		else
		{
			l=mid+1;
		}
	}
	if(ans_t!=-1)
	{
		int now=ans_t-1;
		for(int i=ans_t;i<n;i++)
		{
			while(now>=1&&a[now]+a[i]>=Max)
			{
				now--;
			}
			ans=ans+now;
		}
	}
	printf("%lld",ans);
	return;
}
long long ans=0;
struct node{
	int x,b;
}c[N],p[N];
bool cmp(node x,node y)
{
	if(x.x*y.b==y.x*x.b)return x.x>y.x;
	return x.x*y.b>y.x*x.b;
}
bool vis_2[N];
void f(int x)
{
	if(x==n+1)
	{
		for(int i=1;i<=n;i++)
		{
			p[i]=c[i];
			vis_2[i]=0;
		}
		sort(p+1,p+n+1,cmp);
//		for(int i=1;i<=n;i++)
//		{
//			printf("%d %d\n",p[i].b,p[i].x);
//		}
//		printf("\n");
		long long s=0;
		int _1=-1;
		int _2=-1;
		for(int i=1;i<=n;i++)
		{
			if(s+p[i].b>m)continue;
			s+=p[i].b;
			_2=_1;
			_1=i;
		}
		//s now is the next candy of the last candy that I have enough money
//		printf("%d %d %d %d\n\n\n",ii,_1,m,s);
		if(_1!=-1&&_2!=-1&&_2<_1-1)
		{
			if(p[_1].b==1&&p[_2].b==1&&p[_2+1].b==2&&p[_1].x+p[_2].x<p[_2+1].x)
			{
//				printf("\n\n");
				return;
			}
		}
		if(_1!=-1&&m-s==1&&_1+1<=n)
		{
			if(p[_1+1].x>p[_1].x)
			{
//				printf("\n\n");
				return;
			}
		}
//		printf("ansssss\n\n");
		ans++;
		return;
	}
	c[x].x=a[x];
	for(int i=1;i<=2;i++)
	{
		c[x].b=i;
		f(x+1);
	}
}
void solve_10()
{
	f(1);
	printf("%lld\n",ans);
	return;
	
}

signed main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int T;
	scanf("%d%d",&ccc,&T);
	while(T--)
	{
		ans=0;
		scanf("%d%lld",&n,&m);
		for(int i=1;i<=n;i++)
		{
			scanf("%lld",&a[i]);
		}
		if(n<=10)
		{
			solve_10();
		}
		if(ccc==18||ccc==16)
		{
			solve_0();
		}
		if(ccc==17)
		{
			solve_17();
		}
		if(ccc==7||ccc==8||ccc==9||ccc==14||ccc==15)
		{
			solve_1();
		}
	}
	return 0;
}
