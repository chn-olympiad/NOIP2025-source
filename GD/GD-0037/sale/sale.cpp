#include <bits/stdc++.h>
#define pb push_back
#define fi first
#define se second
using namespace std; bool MEM;
using ll=long long; using ld=long double;
using pii=pair<int,int>; using pll=pair<ll,ll>;
const int I=1e9;
const ll J=1e18,N=5007,P=998244353;
ll type,n,m,a[N],C[N][N],p2[N],ans,lim[N];
void mian() {
	scanf("%lld%lld",&n,&m);
	for (ll i=1;i<=n;i++) scanf("%lld",&a[i]);
	if (m==1) return cout<<p2[n]<<"\n",void();
	sort(a+1,a+n+1,greater<>());
	ans=0;
//	for (ll i=1;i<=n;i++) printf("%lld ",a[i]); printf("\n");
//	for (ll i=1;i<=n;i++) printf(" %lld",a[i]/2); printf("\n");
	if (m==2) for (ll y=1,c1=0;y<=n;y++) {
		while (1) {
			c1++;
			if (c1==y) break;
			if (a[c1]/2<a[y]) break;
		}
		c1--;
		for (ll x=c1+1,lim=y;x<y;x++) {
			ll c2=y-x-1;
			while (lim<n&&a[lim+1]>=a[x]-a[y]) lim++;
			ll c3=lim-y,c4=n-lim;
//			printf("%lld %lld   %lld %lld %lld %lld\n",x,y,c1,c2,c3,c4);
			for (ll i=0;i<=c1;i++) {
				ll j=y+i-m;
				if (0<=j&&j<=c2) {
					(ans+=C[c1][i]*C[c2][j]%P*p2[c4])%=P;
				}
			}
//			printf("   %lld\n",ans);
		}
	}
//	for (ll ) 
	else {
		for (ll s=0;s<1ll<<n;s++) {
			ll mm=m,x=0,y=0;
			vector<pll> v;
			for (ll i=1;i<=n;i++) v.pb({a[i]*(s>>i-1&1?1:2),-i});
			sort(v.begin(),v.end(),greater<>());
			for (pll ii:v) { ll i=-ii.se;
				ll w=s>>i-1&1?2:1;
				if (w==1&&mm==2) x=i;
				if (w==1&&mm==1) y=i;
				if (w<=mm) mm-=w; 
			}
//			printf("%lld %lld %lld\n",s,x,y);
			if (x&&y) {
				bool flg=1;
				for (ll i=1;i<=n;i++) if (s>>i-1&1) {
					if (a[i]>=a[x]&&a[i]/2<a[x]&&a[i]>a[x]+a[y]) { flg=0; break; }
				}
				if (!flg) ans++;
			}
		}
	}
	cout<<(p2[n]+P-ans)%P<<"\n";
}
bool ORY; int main() {
	p2[0]=1; for (ll i=1;i<N;i++) p2[i]=p2[i-1]*2%P;
	for (ll i=0;i<N;i++) { C[i][0]=1; for (ll j=1;j<=i;j++) C[i][j]=(C[i-1][j]+C[i-1][j-1])%P; }
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
//	while (1)
	int t; for (scanf("%lld%d",&type,&t);t--;)
	mian();
	cerr<<"\n"<<abs(&MEM-&ORY)/1048576<<"MB";
	return 0;
}
/*
0 1
5 5
483903342 335678433 241951671 241951671 251607302
23

数数在第二题，很好。
完了，整个题都读错了！！！！！！！

正确的题意：
有多少种定价方案，使得按照性价比买东西，能买到和最优策略一样的价钱。
首先最优策略是啥？
最优策略是啥？？？
有最优策略这种东西吗？？

考虑为啥按性价比买不到最大值。
如果我们最后两元，先买了一个 1，导致紧接着的一个 2 买不到，然后买了下一个 1，甚至是后面啥都买不到 
那把 2 替换掉这两个 1 可能是更优的。
这是唯一的情况吗？ 
只能当它是了。

冷静。 
先特判 m=1。
然后枚举倒数第二个买的 1 是什么
那么首先要求：它自己刚好是倒数第二个买到的
那么它前面所有东西都能买到。也就是让前面的权值和恰好为 m-2。 
考虑进一步枚举是哪个 a_i/2 被丢到了它后面。
设这俩为 y,x/2（要求 y<=x/2<y） 
那还要求值在 [x-y,x] 中间的数，全部都要被操作

那么相当于，最大的一批 a_i 可以操作，操作后会使 y 前的权值和 -1
从操作后会到 y 后面到 x 之前这堆数不能操作，否则 x 后面的就不是 y 了
x 到 y 中间这堆数操作会使 y 前的权值和 +1
y 到 x-y 中间这堆数必须操作
其它的无所谓

怎么实现？
对于 y，不会到的分界线是固定的
然后 x 必须在后半部分
x 后面的分界可以双指针确定，所以最大问题还是让权值和刚好为 m-2 那里
即，在 c1,c2 中选若干个，使得选出个数的差恰好为某个值 k
c1,k 是定值，c2 每次 -1
考虑咋办。
考虑范德蒙德卷积状物，计算 c1 选了的位和 c2 没选的位
那就是和为某个值 k 

好像不一定是 m-2
考虑最后取到的两个 1 y,z 
只要 x 后面出现了任何一个 x>y+z 的 x/2，就倒闭了。 
所以那个权值和限制不在 y 上，而是在 z 上。
但是 y,z 中间的数仍然必须全部操作，所以差别似乎不是很大
？不对。
限制是，操作完在 z 前面的数，权值和恰好为 m-1

完了。
寄了。
这咋办呢。 
*/
