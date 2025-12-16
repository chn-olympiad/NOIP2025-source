#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define pb push_back
#define gc getchar()
#define pll pair<ll,ll>
#define val first
#define id second
const ll maxn=5010,mod=998244353,INF=1e18+1010;
inline void read(ll &x)
{
	x=0;char ch=gc;
	while(ch<'0'||ch>'9')ch=gc;
	while(ch>='0'&&ch<='9')x=(x<<1)+(x<<3)+(ch^48),ch=gc;
}
ll c,t,ans;
ll n,m,l,p,r;
struct node
{
	ll yj,w,id;
}a[maxn];
bool cmp(node p,node q)
{
	return p.yj*q.w==q.yj*p.w?(p.yj==q.yj?p.id<q.id:p.yj>q.yj):p.yj*q.w>q.yj*p.w;
}
ll mul[maxn],invmul[maxn],p2[maxn];
ll qpow(ll a,ll b)
{
	ll res=1;
	while(b)
	{
		if(b&1)res=res*a%mod;
		a=a*a%mod;
		b>>=1;
	}
	return res;
}
void init()
{
	p2[0]=1;
	for(int i=1;i<maxn;i++)p2[i]=p2[i-1]*2%mod;
	mul[0]=1;
	for(int i=1;i<maxn;i++)mul[i]=mul[i-1]*i%mod;
	invmul[maxn-1]=qpow(mul[maxn-1],mod-2);
	for(int i=maxn-1;i>=1;i--)invmul[i-1]=invmul[i]*i%mod;
}
ll comb(ll n,ll m)
{
	if(m<0||n<0||n-m<0)return 0;
	return mul[n]*invmul[n-m]%mod*invmul[m]%mod;
}
ll cnt,sum;
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	init();
	read(c);read(t);
	while(t--)
	{
		//for(int i=1;i<=n;i++)cnt[i]=0;//clear
		read(n);read(m);
		for(int i=1;i<=n;i++)
		{
			read(a[i].yj);a[i].w=1;a[i].id=i;
			//a[n+i].yj=a[i].yj;a[n+i].w=2;a[n+i].id=i;
		}
		sort(a+1,a+n+1,cmp);
		ans=p2[n];
		printf("%lld\n",(ans+mod)%mod);
	}
	return 0;
}