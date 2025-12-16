#include<bits/stdc++.h>
#define ll long long
#define pb emplace_back
const int N=5005;
const int mod=998244353;
using namespace std;
int n,m;
ll res;
int a[N];
ll pw[N];
void solve2()
{
	sort(a+1,a+1+n);
	reverse(a+1,a+1+n);
	res=pw[n-1]+1;
	for(int i=2;i<=n;i++)
	{
		for(int j=i+1;j<=n;j++)
			if(a[i]+a[j]>=a[1]||a[i]*2<=a[1]) res=(res+pw[n-j])%mod;
		if(a[i]*2<=a[1]) res=(res+1)%mod;
	}
		
	printf("%lld\n",res);
}
void solve3()
{
	sort(a+1,a+1+n);
	res=(pw[n])%mod;
	if(a[1]*2>a[2]&&a[1]<a[2]) res=(res+mod-1)%mod;
	printf("%lld\n",res);
}
struct node{
	int id;
	ll w,p;
}w[N];
ll f[N];
bool tag[N];
void solve1()
{
	int M=m;
	ll vals=0;
	for(int mask=0;mask<(1<<n);mask++)
	{
		m=M;vals=0;
		for(int i=1;i<=n;i++)
			w[i]=(node){i,a[i],1+((mask>>i-1)&1)};
		sort(w+1,w+1+n,[&](node a,node b){return (a.w*b.p!=b.w*a.p)?(a.w*b.p>b.w*a.p):a.w>b.w;});
		for(int i=1;i<=n;i++)
			if(m>=w[i].p) m-=w[i].p,tag[i]=1,vals+=w[i].w;
		m=M;
		for(int i=0;i<=m;i++) f[i]=0;
		for(int i=1;i<=n;i++)
		{
			for(int j=m;j>=w[i].p;j--)
				f[j]=max(f[j],f[j-w[i].p]+w[i].w);
		}
		if(vals==f[m]) res++;
	}
	printf("%lld\n",res);
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,t;
	scanf("%d%d",&c,&t);
	pw[0]=1;
	for(int i=1;i<=N-3;i++) pw[i]=pw[i-1]*2%mod;
	while(t--)
	{
		res=0;
		scanf("%d%d",&n,&m);
		for(int i=1;i<=n;i++) scanf("%d",&a[i]);
		if(n<=10)
		{
			solve1();
			continue;
		}
		if(c==18||m==2*n-1)
		{
			printf("%lld\n",pw[n]);
			continue;
		}
		if(m==2)
		{
			solve2();
			continue;
		}
		if(m==2*n-2)
		{
			solve3();
			continue;
		}
	}
	return 0;
}
