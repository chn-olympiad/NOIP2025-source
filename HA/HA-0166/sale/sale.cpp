#include<cstdio>
#include<algorithm>
using namespace std;
long long max(long long x,long long y){return x>y?x:y;}
int qr()
{
	int a=0;char c=getchar();
	for(;c<48||c>57;c=getchar());
	for(;c>47&&c<58;c=getchar()) a=(a<<1)+(a<<3)+(c^48);
	return a;
}
int n,m,T,c;
struct candy
{
	int p,w,id;
	long long rate;
}t[5005];
bool cmp(candy x,candy y)
{
	if(x.rate!=y.rate) return x.rate>y.rate;
	if(x.p!=y.p) return x.p>y.p;
	return x.id<y.id;
}
int a[5005],b[5005];
bool f[5005];
long long ans,mx;
const int mod= 998244353;
void dfs1(int dep,int cst,int tot)
{
	if(dep>n)
	{
		mx=max(cst,tot);
		return;
	}
	f[dep]=0;dfs1(dep+1,cst,tot);
	if(cst+t[dep].w<=m)
		f[dep]=1,
		dfs1(dep+1,cst+t[dep].w,tot+t[dep].p),
		f[dep]=0;
	return;
}
void dfs(int dep)
{
	if(dep>n)
	{
		for(int i=1;i<=n;i++) printf("%d ",t[i].w);
		sort(t+1,t+n+1,cmp);
		long long tmp=m,tp=0;
		for(int i=1;i<=n;i++)
		{
			if(tmp==0) break;
			if(tmp>=t[i].w) tmp-=t[i].w,tp+=t[i].p;
		}
		mx=0;
		dfs1(1,0,0);
		printf("%d %d\n",tp,mx);
		if(tp<mx) ans--;
		return;
	}
	t[dep].w=1,t[dep].rate=a[dep]<<1;dfs(dep+1);
	t[dep].w=2,t[dep].rate=a[dep];dfs(dep+1);
	return;
}
long long cmp(int pow)
{
	long long a=1;
	while(pow--)
	{
		a<<=1;
		if(a>mod) a-=mod;
	}
	return a;
}
int main()
{
  	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	c=qr(),T=qr();
	if(c<6)
	{
		for(;T;T--)
		{
			n=qr(),m=qr();
			for(int i=1;i<=n;i++)
			{
				t[i].p=a[i]=qr();
				t[i].id=i;
			}
			ans=1<<n;
			dfs(1);
			printf("%lld",ans);
		}
		return 0;
	}
	if((c>6&&c<10)||c==14||c==15)
	{
		for(;T;T--)
		{
			n=qr(),m=qr();
			for(int i=1;i<=n;i++) b[i]=a[i]=qr();
			sort(b+1,b+n+1);
			int tmp1=0,tmp2=n-1;
			for(int i=n-1;i>0;i--)
				if(b[i]<<1<=b[n]) tmp1++,tmp2--;
				else break;
			ans=(cmp(tmp1)+cmp(tmp2)+cmp(abs(tmp2-tmp1)))%mod;
			
		}
		return 0;
	}
	if(c==18)
	{
		for(;T;T--)
		{
			n=qr(),m=qr();
			for(int i=1;i<=n;i++) qr();
			printf("%lld",cmp(n));
		}
		return 0;
	}
	return 0;
}

