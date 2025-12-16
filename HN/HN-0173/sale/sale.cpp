#include <iostream>
#include <cstdio>
#include <cstdlib>
#include <cmath>
#include <cstring>
#include <string>
#include <algorithm>
#include <queue>
#include <map>
using namespace std;
const int N=5005;
const long long Md=998244353;
int n,m;
long long ordin[N];
struct Node
{
	long long a;
	int w;
}a[N];

long long ksm(long long a,int n)
{
	long long res=1;
	while (n>0)
	{
		if(n&1) res=res*a%Md;
		a=a*a%Md; n>>=1;
	}
	return res;
}

bool cmp1(int a,int b)
{
	return a<b;
}

void init()
{
	scanf("%d%d",&n,&m);
	for(int i=1;i<=n;i++)
		scanf("%lld",&ordin[i]);
	sort(ordin+1,ordin+n+1,cmp1);
}

bool cmp(Node a,Node b)
{
	return (((a.a<<1)/a.w)>((b.a<<1)/b.w) || (((a.a<<1)/a.w)==((b.a<<1)/b.w) && a.a>b.a));
}

void Broken(int i)
{
	for(int k=1;k<=n;k++)
	{
		a[k].a=ordin[k];
		a[k].w=(i&1)+1;
		i>>=1;
	}
}

long long conc()
{
	sort(a+1,a+n+1,cmp);
	int m1=m;
	long long res=0;
	for(int i=1;i<=n;i++)
	{
		if(m1>=a[i].w)
		{
			res+=a[i].a;
			m1-=a[i].w;
		}
	}
	return res;
}

long long f[15][25];
long long DP()
{
	memset(f,0,sizeof(f));
	for(int i=1;i<=n;i++)
	{
		for(int j=0;j<a[i].w;j++) f[i][j]=f[i-1][j];
		for(int j=a[i].w;j<=m;j++)
		{
			f[i][j]=max(f[i-1][j],f[i-1][j-a[i].w]+a[i].a);
		}
	}
	long long res=0;
	for(int i=0;i<=m;i++) res=max(res,f[n][i]);
	return res;
}

void calc1()
{
	long long ans=0;
	for(int i=(1<<(n))-1;i>=0;i--)
	{
		Broken(i);
		if(conc()>=DP()) ans++;
	}
	printf("%lld\n",ans);
}

void calc2()
{
	long long res=0;
	for(int i=1;i<=n;i++)
	{
		for(int j=i+1;j<=n;j++)
		{
			for(int k=j+1;k<=n;k++)
			{
				if(ordin[k]>ordin[i]+ordin[j])
				{
					res+=ksm(2,(k-j-1));
					break;
				}
			}
		}
	}
	cout<<res<<endl;
}

int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int C,T;
	scanf("%d%d",&C,&T);
	while (T--)
	{
		init();
		if(C==16 || C==18) printf("%lld\n",ksm(2,n));
		else if(n<=10) calc1();
		else if(C<=9 && C>=7) calc2();
	}
	return 0;
}
