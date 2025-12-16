#include<bits/stdc++.h>
using namespace std;
const int N=5e4+5;
struct Que{
	int l,r;
};Que q[N];
struct Date{
	long long sum;int i;
};Date dl[N];
long long a[N],s[N],b[3005][3005],c[32][N],f[N];
int n,m;
unsigned long long ans[N];
void solve(int x)
{
	int i,head=1,tail=0;long long k;
	for(i=1;i<=n;i++)
	{
		while(head<=tail&&dl[head].i+x-1<i)
		head++;
		if(i+x-1<=n)
		{
			k=s[i+x-1]-s[i-1];
			while(head<=tail&&dl[tail].sum<k)
			tail--;
			dl[++tail]={k,i};
		}
		f[i]=dl[head].sum;
	}
}
int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	int i,j,k,R;unsigned long long sum=0,pre;long long ma;
	scanf("%d",&n);
	for(i=1;i<=n;i++)
	scanf("%lld",&a[i]);
	scanf("%d",&m);
	for(i=1;i<=m;i++)
	scanf("%d%d",&q[i].l,&q[i].r);
	for(i=1;i<=n;i++)
	s[i]=s[i-1]+a[i];
	R=0;
	for(i=1;i<=m;i++)
	R=max(R,q[i].r);
	if(n<=3000)
	{
		for(i=1;i<=n;i++)
		{
			solve(i);
			for(j=1;j<=n;j++)
			b[i][j]=f[j];
		}
		for(i=1;i<=m;i++)
		{
			sum=0;
			for(j=1;j<=n;j++)
			{
				ma=-1e18;
				for(k=q[i].l;k<=q[i].r;k++)
				ma=max(ma,b[k][j]);
				pre=ma;sum^=pre*j;
			}
			ans[i]=sum;
		}
	}
	else
	{
		if(R<=32)
		{
			for(i=1;i<=R;i++)
			{
				solve(i);
				for(j=1;j<=n;j++)
				c[i][j]=f[j];
			}
			for(i=1;i<=m;i++)
			{
				sum=0;
				for(j=1;j<=n;j++)
				{
					ma=-1e18;
					for(k=q[i].l;k<=q[i].r;k++)
					ma=max(ma,c[k][j]);
					pre=ma;sum^=pre*j;
				}
				ans[i]=sum;
			}
		}
		else
		{
			for(i=1;i<=m;i++)
			{
				solve(q[i].l);
				sum=0;
				for(j=1;j<=n;j++)
				pre=f[j],sum^=pre*j;
				ans[i]=sum;
			}
		}
	}
	for(i=1;i<=m;i++)
	printf("%llu\n",ans[i]);
	return 0;
}
