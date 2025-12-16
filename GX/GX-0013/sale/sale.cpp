#include<iostream>
#include<cstdio>
#include<algorithm>
#define ll long long
using namespace std;
const int N=5005;
const ll M=998244353;
int c,T,n,m;
ll a[N],w[N],id[N],f[N],p2[N];
void solve1()
{
	for(int i=1;i<=n;i++) scanf("%lld",&a[i]);
	int ans=0;
	for(int s=0;s<(1<<n);s++)
	{
		for(int i=1;i<=n;i++) w[i]=((s>>(i-1))&1)+1,id[i]=i;
		for(int i=0;i<=m;i++) f[i]=0;
		for(int i=1;i<=n;i++)
			for(int j=m;j>=w[i];j--)
				f[j]=max(f[j],f[j-w[i]]+a[i]);
		ll mx=f[m];
		sort(id+1,id+n+1,[&](int x,int y)
				{
					if(a[x]*w[y]!=a[y]*w[x]) return a[x]*w[y]>a[y]*w[x];
					if(a[x]!=a[y]) return a[x]>a[y];
					return x<y;
				});
		ll now=0,res=m;
		for(int i=1;i<=n;i++)
			if(w[id[i]]<=res) now+=a[id[i]],res-=w[id[i]];
		if(now==mx) ans++;
	}
	printf("%d\n",ans);
}
void solve7()
{
	for(int i=1;i<=n;i++) scanf("%lld",&a[i]);
	sort(a+1,a+n+1);
	ll ans=0;
	if(n>2)
	{
		for(int i=1;i<=n;i++)
			for(int j=i+1;j<=n;j++)
			{
				int p=n;
				if(j==p) p--;
				if(i==p) p--;
				if(i==n-1&&j==n) (ans+=p2[i-1])%=M;
				else if(a[i]+a[j]>a[p])
				{
					if(a[p]<2*a[j]) (ans+=p2[i-1])%=M;
				}
				else if(a[i]+a[j]<a[p])
				{
					if(a[p]>=2*a[j]) (ans+=p2[i-1])%=M;
				}
				else (ans+=p2[i-1])%=M;
			}
//		printf("ans=%lld\n",ans);
		for(int i=1;i<=n;i++)
			if(a[i]==a[n]||a[n]>=2*a[i]) ans++;
		ans++;
		ans%=M;
	}
	else
	{
		ans=1;//1 1
		ans+=(a[2]>=a[1]*2);//1 2
		ans++;//2 1
		ans++;//2 2
	}
	printf("%lld\n",ans);
}
void solve16()
{
	for(int i=1;i<=n;i++) scanf("%lld",&a[i]);
	printf("%lld\n",p2[n]);
}
void solve17()
{
	for(int i=1;i<=n;i++) scanf("%lld",&a[i]);
	sort(a+1,a+n+1);
	printf("%lld\n",p2[n]-(2*a[1]>a[2]&&a[1]!=a[2]));
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	p2[0]=1;
	for(int i=1;i<N;i++) p2[i]=p2[i-1]*2%M;
	scanf("%d%d",&c,&T);
	if(c==18)
	{
		while(T--)
		{
			scanf("%d%d",&n,&m);
			for(int i=1;i<=n;i++) scanf("%lld",&a[i]);
			printf("%lld\n",p2[n]);
		}
		return 0;
	}
	while(T--)
	{
		scanf("%d%d",&n,&m);
		if(m==2) solve7();
		else if(m==n+n-1) solve16();
		else if(m==n+n-2) solve17();
		else if(n<=10) solve1();
		else solve1();
	}
	return 0;
}
