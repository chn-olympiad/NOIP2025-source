#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=109;
const int mod=998244353;
int c,t,n,m,a[N],top,f[N][N];
struct node{
	int a,w;
}b[N];
bool cmp(node x,node y)
{
	if(x.a!=y.a) return x.a>y.a;
	return x.w>y.w;
}
int power(int a,int b)
{
	int ans=1,base=a;
	while(b)
	{
		if(b&1) ans=ans*base%mod;
		base=base*base%mod;b>>=1;
	}
	return ans%mod;
}
signed main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%lld%lld",&c,&t);
	while(t--)
	{
		scanf("%lld%lld",&n,&m);
		for(int i=1;i<=n;i++)
			scanf("%lld",&a[i]);
		if(n<=20)
		{
			int anss=0;
			for(int S=0;S<(1<<n);S++)
			{
				for(int j=1;j<=n;j++)
				{
					if(S&(1<<(j-1))) b[j].a=a[j];
					else b[j].a=2*a[j];
					b[j].w=((S&(1<<(j-1)))!=0);
				}
				sort(b+1,b+n+1,cmp);
				int sum=0;
				for(int i=0;i<=n;i++)
					for(int j=0;j<=m;j++)
						f[i][j]=0;
				for(int i=1;i<=n;i++){
					for(int j=0;j<=m;j++){
						if(b[i].w&&j>=2) f[i][j]=max(f[i][j],f[i-1][j-2]+b[i].a);
						else if(!b[i].w&&j>=1) f[i][j]=max(f[i][j],f[i-1][j-1]+b[i].a/2);
						f[i][j]=max(f[i][j],f[i-1][j]);
						if(i==n) sum=max(sum,f[i][j]);
					}
				}
				int o=m,ans=0;
				for(int j=1;j<=n;j++)
				{
					if(b[j].w&&o>=2) o-=2,ans+=b[j].a;
					else if(!b[j].w&&o>=1) o--,ans+=b[j].a/2;
					if(o<=0) break;
				}
				if(sum==ans) anss++;
			}
			printf("%lld\n",anss);
		}
		else printf("%lld\n",power(2,n)%mod);
	}
	return 0;
}
