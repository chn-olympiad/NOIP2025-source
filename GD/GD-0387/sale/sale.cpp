#include<bits/stdc++.h>
using namespace std;
#define int long long
#define N 5000
const int mod=998244353;
int c,T;
int n,m;
int a[N+5],b[N+5];
int p1[N+5],p2[N+5];
int tot,mans=-1;
int p[N+5],f[25][65];
struct node
{
	int x,X,id,q;
	bool operator<(const node &t)const
	{
		return X>t.X||(X==t.X&&x>t.x)||(X==t.X&&x==t.x&&id<t.id);
	}
}e[55];
signed main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%lld%lld",&c,&T);
	while(T--)
	{
		int flg1=0;
		tot=0,mans=-1;
		int cnt=0;
		scanf("%lld%lld",&n,&m);
		for(int i=1;i<=n;i++)
		{
			scanf("%lld",&a[i]),a[i]*=2;
			if(i>1&&a[i]!=a[i-1])flg1=1;
		}
		if(flg1==0)
		{
			int ans=1;
			for(int i=1;i<=n;i++)
				ans=ans*2%mod;
			printf("%lld\n",ans);
			continue;
		}
		for(int i=0;i<(1<<n);i++)
		{
			memset(f,0,sizeof(f));
			int tot1=0,tot2=0;
			for(int j=1;j<=n;j++)
			{
				if(i&(1<<(j-1)))b[j]=2,e[j]={a[j],a[j]/2,j,2};
				else b[j]=1,e[j]={a[j],a[j],j,1};
			}
			sort(e+1,e+n+1);
			int mx=-1;
			for(int j=1;j<=n;j++)
			{
				for(int k=0;k<=m;k++)
				{
					if(k>=b[j])
					f[j][k]=max(f[j][k],f[j-1][k-b[j]]+a[j]);
					f[j][k]=max(f[j][k],f[j-1][k]);
                    mx=max(f[j][k],mx);
				}
			}
			int sum=0,M=m;
			for(int j=1;j<=n;j++)
			{
				if(M<e[j].q)continue;
				M-=e[j].q;
				sum+=e[j].x;
			}
//			printf("%lld\n",mx);
			if(mx==sum)tot++;
		}
		printf("%lld\n",tot);
	}
}
