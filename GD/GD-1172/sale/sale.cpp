#include<cstdio>
#include<algorithm>
#define ll long long
#define db double
using namespace std;
const int N=5e4+5;
const ll Mod=998244353;
int C,T,n,m,a[N],c[N],id[N];
int bz[N],maxx;
db b[N];
ll ans,f[N*2];
void qs(int i,int j)
{
	int l=i,r=j;
	db mid=b[(i+j)>>1];
	int midc=c[(i+j)>>1],id1=id[(i+j)>>1];
	while(i<=j)
	{
		while(b[i]>mid||(b[i]==mid&&c[i]>midc)||(b[i]==mid&&c[i]==midc&&id[i]<id1)) i++;
		while(b[j]<mid||(b[j]==mid&&c[j]<midc)||(b[j]==mid&&c[j]==midc&&id[j]>id1)) j--;
		if(i<=j)
		{
			swap(b[i],b[j]);
			swap(c[i],c[j]);
			swap(id[i],id[j]);
			i++,j--;
		}
	}
	if(l<j) qs(l,j);
	if(i<r) qs(i,r);
}
void dfs(int x)
{
	if(x>n)
	{
		for(int i=1;i<=n;i++)
			b[i]=(db)a[i]/bz[i],c[i]=a[i],id[i]=i;
		qs(1,n);
//		bool sf=0;
//		for(int i=1;i<n;i++)
//		{
//			if(c[i]<c[i+1])
//			{
//				sf=1;
//				break;
//			}
//		}
//		if(!sf) ans++;
		db res=m;
		ll sum=0;
		for(int i=1;i<=n;i++)
		{
			if(res>=(db)c[i]/b[i])
			{
				sum+=(ll)c[i];
				res-=(db)c[i]/b[i];
			}
		}
//		for(int i=1;i<=n;i++)
//			printf("%d %.1lf %.0lf %d\n",i,b[i],(db)c[i]/b[i],c[i]);
////			printf("%d ",bz[i]);
//		printf("\n");
		int my=0;
		ll sum1=0;
		for(int i=0;i<=m;i++)
			f[i]=0;
		for(int i=1;i<=n;i++)
		{
			my+=bz[i];
			my=min(my,m);
			for(int j=my;j>=bz[i];j--)
			{
				f[j]=max(f[j],(ll)f[j-bz[i]]+a[i]);
				sum1=max(sum1,f[j]);
			}
		}
//		for(int i=1;i<=n;i++)
//			printf("%d %d %d\n",i,bz[i],a[i]);
//		for(int i=1;i<=n;i++)
//			printf("  %d %.1lf %d\n",i,b[i],c[i]);
		if(sum>=sum1) ans++;
//		printf("%d %d\n\n",sum,sum1);
		return;
	}
	bz[x]=1;
	dfs(x+1);
	bz[x]=2;
	dfs(x+1);
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%d%d",&C,&T);
	while(T--)
	{
		scanf("%d%d",&n,&m);
		bool sf=0;
		for(int i=1;i<=n;i++)
		{
			scanf("%d",&a[i]);
			if(i>1&&a[i]!=a[i-1]) sf=1;
		}
		if(!sf)
		{
			ans=1;
			for(int i=1;i<=n;i++)
				ans=ans*2ll%Mod;
			printf("%lld\n",ans);
			continue;
		}
		ans=0;
		dfs(1);
		printf("%lld\n",ans);
	}
	return 0;
}
