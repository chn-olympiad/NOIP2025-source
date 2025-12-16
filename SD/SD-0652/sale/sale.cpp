#include<bits/stdc++.h>
#define LL long long
using namespace std;
struct node
{
	double xj;
	int id;
}dy[5050];
int c,t,n,m;
LL a[5050],vl[5050],f[10050],ans,mod=998244353,sumn;
bool ck=0;
priority_queue<LL>pq[2];
bool cmp(const node &ft,const node &lt)
{
	if(ft.xj!=lt.xj) return ft.xj>lt.xj;
	else if(a[ft.id]!=a[lt.id]) return a[ft.id]>a[lt.id];
	else return ft.id<lt.id;
}
LL ksm(LL x,LL y)
{
	if(y==0) return 1LL;
	LL res=ksm(x,y/2);
	res=res*res%mod;
	if(y%2==1) res=res*x%mod;
	return res;
}
void solve1()
{
	int cm=m;
	for(int i=0;i<(1<<n);i++)
	{
		for(int j=1;j<=m;j++) f[j]=0;
		for(int j=1;j<=n;j++)
			vl[j]=(i&(1<<j-1)?2:1);
		for(int j=1;j<=n;j++)
		{
			dy[j].xj=a[j]*1.0/vl[j];
			dy[j].id=j;
		}
		sort(dy+1,dy+1+n,cmp);
		LL res1=0,res2=0;
		for(int j=1;j<=n;j++)
		{
			if(cm>=vl[dy[j].id])
			{
				cm-=vl[dy[j].id];
				res1+=a[dy[j].id];
			}
		}
		cm=m;
		for(int j=1;j<=n;j++)
		{
			for(int k=m;k>=vl[j];k--)
			{
				f[k]=max(f[k-vl[j]]+a[j],f[k]);
			}
		}
		if(res1==f[m]) ans=(ans+1)%mod;
	}
	printf("%lld\n",ans);
}
void solve2()
{
	ans=ksm(2,n);
	sort(a+1,a+1+n);
	for(int i=1;i<n;i++)
	{
		for(int j=1;j<i;j++)
		{
			if(a[i]+a[j]<a[n]&&a[n]<2*a[i])
			{
				ans=(ans+mod-ksm(2,j-1))%mod;
			}
		}
		if(a[n]<a[i]*2) ans=(ans+mod-1)%mod;
	}
	printf("%lld\n",ans);
}
void solve3()
{
	sort(a+1,a+1+n);
	ans=ksm(2,n);
	if(m==2*n-1||!ck) printf("%lld\n",ans);
	else 
	{
	//	printf("%lld %lld\n",a[1],a[2]);
		if(a[1]*2<a[2]) ans=(mod-1+ans)%mod;
		for(int i=2;i<=n;i++)
		{
			if(a[i]*2<a[1]) ans=(mod-1+ans)%mod;
		}
		printf("%lld\n",ans);
	}
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%d%d",&c,&t);
	while(t--)
	{
		ck=0;
		ans=0;
		scanf("%d%d",&n,&m);
		for(int i=1;i<=n;i++)	
		{
			scanf("%lld",&a[i]);
			sumn+=a[i];
		}
		for(int i=1;i<=n;i++)
		{
			if(a[i]!=a[i+1]&&i!=n) ck=1;
		}
		
		if(n<=10) solve1();
		else if(m==2) solve2();
		else if(m==2*n-1||m==2*n-2||!ck) solve3();
	}

	return 0;
}

