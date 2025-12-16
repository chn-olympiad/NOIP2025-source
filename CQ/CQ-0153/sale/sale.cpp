/*
sale
今年的题和去年的好像啊。
道理上，从性价比下手选择已经几乎是最优解了，让我们考虑一下问题出在哪里。
注意到，在 $m\gt 3$ 时，我们始终可以直接选择性价比最高的糖果，选性价比低的一定更劣。
那么，我们重点关注的就是最后一小段，在我们的钱不够购买更多的糖果时，有可能选择性价比高的糖果会把钱花掉，导致无法购买后面的更优策略。
与 T1 几乎等价地，我们的唯一策略是，去掉最后一个价格为 $1$ 的糖果，将其换成价格为 $2$ 的。
那么不难想到，我们仅仅关注最后选择的价格为 $1$ 的糖果与价格为 $2$ 的糖果。
这样，我们考虑统计不合法的方案数。
由于 $n$ 不大，我们能够对此进行枚举，钦定 $x$ 为下一个不可购买的价值为 $2$ 的糖果，$y$ 为最后购买的价值为 $1$ 的糖果。
为了让 $x$ 实际上更优，我们需要让 $2a_y\lt a_x$，同时保证上一个价值为 $1$ 的糖果 $z$ 满足 $a_z\lt a_x-a_y$。
那么解法呼之欲出了，统计这样的 $z$ 的个数，从中任选一个，再给剩下的糖果任意赋值（插板法）。
上面这个东西的答案需要一些预处理，可以先打出立方再根据式子优化。

式子的优化似乎比较困难。
不过把值打出来会发现大片大片的都是 $0$。

*/
#include<bits/stdc++.h>
using namespace std;
using ll=long long;
constexpr int N=5e4+5,mod=998244353;
template<typename T>inline void modadd(T &x,T y){x=(x+y)%mod;return;}
inline ll qpow(ll a,ll b)
{
	if(b<=0)return 1;
	ll r=1;
	while(b)
	{
		if(b&1)r=r*a%mod;
		a=a*a%mod;
		b>>=1;
	}
	return r;
}
ll fac[N],inv[N];
inline void INIT()
{
	fac[0]=1;
	for(int i=1;i<N;i++)fac[i]=fac[i-1]*i%mod;
	inv[N-1]=qpow(fac[N-1],mod-2);
	for(int i=N-2;i>=0;i--)inv[i]=inv[i+1]*(i+1)%mod;
	return;
}
inline ll C(int n,int m){return n<0||m<0||n<m?0:fac[n]*inv[m]%mod*inv[n-m]%mod;}
int a[N];
inline void solve()
{
	int n,m;
	scanf("%d%d",&n,&m);
	for(int i=1;i<=n;i++)scanf("%d",a+i);
	sort(a+1,a+n+1),reverse(a+1,a+n+1);
	a[n+1]=0;
	ll ans=0;
	for(int x=1;x<=n;x++)
	{
		ll tmp=0;
		int y=n+1;
		for(int z=x+1;z<=n;z++)
		{
			if(a[z]*2<=a[x])break;
			while(y>z&&a[y]+a[z]<a[x])tmp=qpow(2,n-y+1),y--;
			for(int k=max(0,m-2*(x-1)-3);k<=min(z-x-1,m-(x-1)+3);k++)modadd(ans,C(z-x-1,k)*C(x-1,m-2-k-x+1)%mod*tmp%mod);
		}
	}
	printf("%lld\n",(qpow(2,n)+mod-ans)%mod);
	return;
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	INIT();
	int T;
	scanf("%*d%d",&T);
	while(T--)solve();
	return 0;
}