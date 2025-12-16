#include <bits/stdc++.h>
#define pb push_back
#define fi first
#define se second
using namespace std; bool MEM;
using ll=long long; using ld=long double;
using pii=pair<int,int>; using pll=pair<ll,ll>;
const int I=1e9;
const ll J=1e18,N=8007;
ll n,m,fa[N];
vector<ll> e[N];
void chx(ll &x,ll y) { if (y>x) x=y; }
namespace solve1 {
	const ll N=367;
	ll sz[N],dp[N][N][N],pd[N][N][2],pw[N][N][2]; 
	void dfs(ll p) {
		sz[p]=1;
		ll mx=0,ssz=1;
		for (ll i:e[p]) dfs(i),mx=max(mx,sz[i]),ssz+=sz[i];
		for (ll i=0;i<=ssz;i++) for (ll j=0;j<=ssz;j++) pd[i][j][0]=pd[i][j][1]=-J;
		pd[0][1][1]=0,pd[0][1][0]=-J;
		for (ll i=1;i<=ssz;i++) pd[i][1][0]=0,pd[i][1][1]=-J;
		for (ll i:e[p]) {
			for (ll j=0;j<=sz[i]+1;j++) for (ll k=0;k<=sz[i];k++) pw[j][k][0]=pw[j][k][1]=-J;
			for (ll j=0;j<=sz[i];j++) for (ll k=0;k<=sz[i];k++) pw[j][k][1]=pw[j][k][0]=dp[i][j][k];
			for (ll j=1;j<=sz[i]+1&&j<=mx;j++) for (ll k=0;k<=sz[i];k++)
				chx(pw[j][k][0],pw[j-1][k][0]);
			for (ll j=0;j<=mx;j++) {
				for (ll x=sz[p];~x;x--) for (ll xx=1;~xx;xx--) {
					ll w=pd[j][x][xx]; pd[j][x][xx]=-J;
					for (ll y=sz[i];~y;y--) for (ll yy=0;yy<2;yy++) {
						chx(pd[j][x+y][xx|yy],w+pw[min(j,sz[i]+1)][y][yy]);
					}
				}
			}
			sz[p]+=sz[i];
//			for (ll j=0;j<=mx;j++) for (ll k=0;k<=sz[p];k++)
//				printf("  %lld %lld %lld: %lld\n",p,j,k,max(pd[j][k][0],-1ll));
//			for (ll j=0;j<=mx;j++) for (ll k=0;k<=sz[p];k++)
//				printf("   %lld %lld %lld: %lld\n",p,j,k,max(pd[j][k][1],-1ll));
		}
		for (ll j=0;j<=sz[p];j++) for (ll k=0;k<=sz[p];k++) dp[p][j][k]=pd[j][k][1];
//		for (ll j=0;j<=sz[p];j++) for (ll k=0;k<=sz[p];k++)
//			printf(" %lld %lld %lld: %lld\n",p,j,k,max(dp[p][j][k],-1ll));
		for (ll j=0;j<sz[p];j++) for (ll k=1;k<=sz[p];k++)
			chx(dp[p][j+1][k-1],dp[p][j][k]);
		for (ll j=0;j<=sz[p];j++) for (ll k=0;k<=sz[p];k++) dp[p][j][k]+=j;
//		for (ll j=0;j<=sz[p];j++) for (ll k=0;k<=sz[p];k++)
//			printf("%lld %lld %lld: %lld\n",p,j,k,max(dp[p][j][k],-1ll));
	}
	void mian() {
//		memset(dp,0,sizeof(dp));
		dfs(1);
		ll ans=0;
		for (ll i=0;i<=n;i++) ans=max(ans,dp[1][i][0]);
		cout<<ans<<"\n";
	}
}
mt19937_64 dnr(chrono::system_clock::now().time_since_epoch().count());
ll rnd(ll l,ll r) { return dnr()%(r-l+1)+l; }
void mian() {
	scanf("%lld%lld",&n,&m);
//	n=360,m=360;
	for (ll i=1;i<=n;i++) e[i].clear();
	for (ll i=2;i<=n;i++) 
		scanf("%lld",&fa[i]),
//		fa[i]=rnd(1,i-1),
		e[fa[i]].pb(i);
	solve1::mian();
}
bool ORY; int main() {
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
//	while (1)
	int t; for (scanf("%d",&t);t--;)
	mian();
	cerr<<"\n"<<abs(&MEM-&ORY)/1048576<<"MB";
	return 0;
}
/*
给每个点设定权值，使得每棵子树的 mex 之和最大
？有点吓人。

t<=5，n<=8000，树高<=800，2s

没有特殊性质嘛。

dp_{i,j,k}：i 子树里 mex=j，还有 k 个冗余的点没用。

考虑先把子树内的东西卷起来。
pd_{i,j,k}：i 子树里 mex=j，还有 k 个冗余的点没用。
每次我们可以选择把 j 扩展到 k 能延伸得到的范围。
精细实现下，理应可以做到树形背包的复杂度带个 j O(n^3)。若常数较小 ok 48
根据部分分的话，这个思路的优化应该到顶了。

现在考虑这个树高限制起到什么作用。 
8000*800 是个没什么道理的数据范围。怀疑可能带了点东西。 

有没有没分析到的性质？ 

+ m<=2

*/
