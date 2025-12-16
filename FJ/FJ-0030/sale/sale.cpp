#include <bits/stdc++.h>
using namespace std;
const int MAXN=5010,mod=998244353;
int n,m;
int a[MAXN];
int ksm(int u,int v)
{
	int res=1;
	while(v)
	{
		if(v&1) res=1ll*res*u%mod;
		u=1ll*u*u%mod; v>>=1;
	}
	return res;
}
//int fac[MAXN],inv[MAXN];
//void init()
//{
//	fac[0]=1;
//	for(int i=1;i<=5000;i++)
//		fac[i]=1ll*fac[i-1]*i%mod;
//	inv[5000]=ksm(fac[5000],mod-2);
//	for(int i=4999;i>=0;i--)
//		inv[i]=1ll*inv[i+1]*(i+1)%mod;
//}
//int C(int p,int q)
//{
//	if(p<q) return 0;
//	return 1ll*fac[p]*inv[q]%mod*inv[p-q]%mod;
//}
struct node
{
	int a,w,val,id;
} p[MAXN];
bool cmp(node u,node v)
{
	if(u.val!=v.val) return u.val>v.val;
	if(u.a!=v.a) return u.a>v.a;
	return u.id<v.id;
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int id,T; scanf("%d%d",&id,&T);
	while(T--)
	{
		scanf("%d%d",&n,&m);
		for(int i=1;i<=n;i++)
			scanf("%d",&a[i]);
		bool fla=0;
		for(int i=2;i<=n;i++)
			if(a[i]!=a[i-1]) { fla=1; break;}
		if(!fla||m==2*n-1)
		{
			printf("%d\n",ksm(2,n));
			continue;
		}
		if(m==2*n-2)
		{
			sort(a+1,a+n+1);
			if(a[1]*2>a[2]&&a[1]<a[2]) printf("%d\n",ksm(2,n)-1);
			else printf("%d\n",ksm(2,n));
			continue;
		}
		if(m==2)
		{
			sort(a+1,a+n+1);
			int ans=0,l=n-2;
			while(a[l]+a[n-1]>=a[n]&&l) l--;
			for(int i=n-1;i;i--)
				if(a[i]*2>a[n])
				{
					while(a[l+1]+a[i]<a[n]) l++;
					ans=(ans+ksm(2,l))%mod;
				}
				else break;
			printf("%d\n",(ksm(2,n)+(mod-ans))%mod);
			continue;
		}
		int ans=0;
		for(int s=0;s<(1<<n);s++)
		{
			for(int i=1;i<=n;i++)
				if(s&(1<<(i-1)))
				{
					p[i].a=a[i]; p[i].w=2;
					p[i].val=a[i]; p[i].id=i;
				}
				else
				{
					p[i].a=a[i]; p[i].w=1;
					p[i].val=a[i]*2; p[i].id=i;
				}
			sort(p+1,p+n+1,cmp);
			int mm=m; long long mx=0;
			for(int i=1;i<=n;i++)
				if(mm>=p[i].w)
				{
					mx+=p[i].a; mm-=p[i].w;
					if(!mm) break;
				}
			long long dp[n+1][m+1]={};
			for(int i=1;i<=n;i++)
				for(int j=1;j<=m;j++)
					if(j>=p[i].w) dp[i][j]=max(dp[i-1][j],dp[i-1][j-p[i].w]+p[i].a);
					else dp[i][j]=dp[i-1][j];
			bool fla=0;
			for(int i=0;i<=m;i++)
				if(dp[n][m]>mx) { fla=1; break;}
			if(!fla) ans++;
		}
		printf("%d\n",ans);
	}
	return 0;
}
