#include<bits/stdc++.h>
using namespace std;
const int mod=998244353;
const int N=5005;
int n,m;
long long ans=0,ans1=0,ans2=0,f[N];
int a[N],w[N];
struct node
{
	double bi;
	int id,aa,ww;
}b[N];
bool cmp(node x,node y)
{
	if(x.bi!=y.bi) return x.bi>y.bi;
	if(x.aa!=y.aa) return x.aa>y.aa;
	return x.id<y.id;
}
void solve1()
{
	int res=m;
	for(int i=1;i<=n;i++)
	{
		b[i].bi=a[i]*1.0/w[i];	
		b[i].aa=a[i]; b[i].id=i; b[i].ww=w[i];
	}
	sort(b+1,b+1+n,cmp);
	int k=1;
	for(int i=1;i<=n;i++)
	{
		if(res>=b[i].ww) 
		{
			res-=b[i].ww;
			ans1+=b[i].aa;
		}
		else continue;
	}
}
void solve2()
{
	memset(f,0,sizeof(f));
	for(int i=1;i<=n;i++)
	  for(int j=m;j>=w[i];j--)
	    f[j]=max(f[j],f[j-w[i]]+a[i]);
	ans2=f[m];
}
void mk(int x)//w[i]到第x个了 
{
	if(x==n+1) 
	{
		ans1=0; ans2=0;
		solve1(); solve2();
		if(ans1==ans2) ans=(ans+1)%mod;
		return;
	}
	w[x]=1; mk(x+1); 
	w[x]=2; mk(x+1);
}
void solve()
{
	scanf("%d%d",&n,&m);
	for(int i=1;i<=n;i++)
	  scanf("%d",&a[i]);
	ans=0; mk(1);
	printf("%lld\n",ans);
}
long long pw(int x)//2的x次方 
{
	long long res=1,t=2;
	while(x)
	{
		if(x&1) res=(res*t)%mod;
		t*=t;
		x>>=1;
	} 
	return res;
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,T;
	scanf("%d%d",&c,&T);
	if(c==18)//a数组全都相等，他一定是对的 
	{
		while(T--)
		{
			scanf("%d%d",&n,&m);
			for(int i=1;i<=n;i++)
	  			scanf("%d",&a[i]);
			printf("%lld\n",pw(n));
		}
		return 0;
	}
	while(T--) solve();
	return 0;
} 
