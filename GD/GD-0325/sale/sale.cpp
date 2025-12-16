#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int M=5005,mod=998244353;
int id,t,n,m,a[M],f[M];
ll dp[M];
ll ksm(ll n,ll m)
{
	ll sum=1;
	while(m)
	{
		if(m&1)sum=sum*n%mod;
		n=n*n%mod;
		m>>=1;
	}
	return sum;
}
struct str
{
	double l;
	int id,zhi;
}p[M];
bool cmp(str x,str y)
{
	if(x.l==y.l)return x.zhi>y.zhi;
	return x.l>y.l;
}
void qmj()
{
	ll ans=0;
	for(int i=1;i<=n;++i)f[i]=0;
	for(int tim=0;tim<pow(2,n);++tim)
	{
		f[n]++;
		for(int i=n;i>=1;--i)
			if(f[i]==2)f[i-1]++,f[i]=0;
			else break;
		for(int i=1;i<=m;++i)dp[i]=0;
		for(int i=1;i<=n;++i)
			for(int j=m;j>=f[i]+1;--j)
				dp[j]=max(dp[j],dp[j-f[i]-1]+a[i]);
		for(int i=1;i<=n;++i)
			p[i].id=i,p[i].l=a[i]/(f[i]+1),p[i].zhi=a[i];
		ll sum=0,w=m;
		sort(p+1,p+1+n,cmp);
		for(int i=1;i<=n;++i)
			if(w>=f[p[i].id]+1)
			{
				w-=f[p[i].id]+1;
				sum+=p[i].zhi;
			}
		if(sum==dp[m])ans++;
	}
	printf("%lld\n",ans);
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%d%d",&id,&t);
	while(t--)
	{
		scanf("%d%d",&n,&m);
		for(int i=1;i<=n;++i)
			scanf("%d",&a[i]);
		sort(a+1,a+1+n); 
		if(n<=10)
		{
			qmj();
			continue;
		}
		if(a[1]==a[n]||m==2*n-1)
		{
			printf("%lld\n",ksm(2,n));
			continue;
		}
	}
	return 0;
}
/*
0 1
3 2
1 3 5


1 1 1

2 1 1

2 2 1
1 2 1

1 2 2
2 2 2

*/
