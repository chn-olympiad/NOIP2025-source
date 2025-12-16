#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define il inline
#define mkp make_pair
#define fi first
#define se second
#define getbit(x,y) (((x)>>(y))&1)
#define lowbit(x) ((x)&(-x))
#define popcnt __builtin_popcount
#define N 50005
typedef unsigned uint;
typedef unsigned ll ull;
typedef double db;
typedef __int128 i128;
typedef pair<int,int> pii;
typedef pair<ll,ll> pll;
const int inf=0x3f3f3f3f;
const ll INF=0x3f3f3f3f3f3f3f3fll;
il ll read() {
	ll x=0;int f=1;char c=getchar();
	while(!isdigit(c)) {if(c=='-')f=0;c=getchar();}
	while(isdigit(c)) {x=(x<<3)+(x<<1)+(c^48);c=getchar();}
	return f?x:-x;
}
int n,q,a[N];
int L[N],R[N];
namespace Sub_bf {
	ll val[N],K[N];
	int que[N];
	vector<int> bin[N];
	ll ans[130][10005];
	il void solve() {
		for(int i=1;i<=q;++i) {
			for(int j=L[i];j<=R[i];++j) bin[j].push_back(i);
			for(int j=1;j<=n;++j) ans[i][j]=-INF;
		}
		for(int i=1;i<=n;++i) {
			ll sum=0;
			for(int j=1;j<=i;++j) sum+=a[j];
			val[1]=sum;
			for(int j=i+1;j<=n;++j) {
				sum+=a[j],sum-=a[j-i];
				val[j-i+1]=sum;
			}
			for(int j=n-i+2;j<=n;++j) val[j]=-INF;
			int hd=1,tl=0;
			for(int j=1;j<=n;++j) {
				while(hd<=tl&&j-que[hd]>=i) ++hd;
				while(hd<=tl&&val[que[tl]]<val[j]) --tl;
				que[++tl]=j;
				K[j]=val[que[hd]];
			}
			for(auto t:bin[i]) {
				for(int j=1;j<=n;++j) ans[t][j]=max(ans[t][j],K[j]);
			}
		}
		for(int i=1;i<=q;++i) {
			ull res=0;
			for(int j=1;j<=n;++j) res^=(ull)j*(ull)ans[i][j];
			printf("%llu\n",res);
		}
	}
}
namespace Sub_A {
	ll val[N],K[N];
	int que[N];
	il void solve() {
		for(int t=1;t<=q;++t) {
			int i=L[t];
			ll sum=0;
			for(int j=1;j<=i;++j) sum+=a[j];
			val[1]=sum;
			for(int j=i+1;j<=n;++j) {
				sum+=a[j],sum-=a[j-i];
				val[j-i+1]=sum;
			}
			for(int j=n-i+2;j<=n;++j) val[j]=-INF;
			int hd=1,tl=0;
			for(int j=1;j<=n;++j) {
				while(hd<=tl&&j-que[hd]>=i) ++hd;
				while(hd<=tl&&val[que[tl]]<val[j]) --tl;
				que[++tl]=j;
				K[j]=val[que[hd]];
			}
			ull res=0;
			for(int j=1;j<=n;++j) res^=(ull)j*(ull)K[j];
			printf("%llu\n",res);
		}
	}
}
namespace Sub_B {
	ll val[N],K[N],ans[33][N];
	int que[N];
	struct ST {
		typedef array<array<ll,33>,7> dat;
		dat st;
		int n;
		il void Init(vector<ll> a) {
			for(int i=0;i<=6;++i) st[i].fill(-INF);
			n=a.size();
			for(int i=1;i<=n;++i) st[0][i]=a[i-1];
			for(int j=1;(1<<j)<=n;++j) {
				for(int i=1;i+(1<<j)-1<=n;++i) {
					st[j][i]=max(st[j-1][i],st[j-1][i+(1<<j>>1)]);
				}
			}
		}
		il ll RMQ(int l,int r) {
			int k=__lg(r-l+1);
			return max(st[k][l],st[k][r-(1<<k)+1]);
		}
	};
	ST bin[N];
	il void solve() {
		for(int i=1;i<=32;++i) {
			if(i>n) break;
			ll sum=0;
			for(int j=1;j<=i;++j) sum+=a[j];
			val[1]=sum;
			for(int j=i+1;j<=n;++j) {
				sum+=a[j],sum-=a[j-i];
				val[j-i+1]=sum;
			}
			for(int j=n-i+2;j<=n;++j) val[j]=-INF;
			int hd=1,tl=0;
			for(int j=1;j<=n;++j) {
				while(hd<=tl&&j-que[hd]>=i) ++hd;
				while(hd<=tl&&val[que[tl]]<val[j]) --tl;
				que[++tl]=j;
				K[j]=val[que[hd]];
			}
			for(int j=1;j<=n;++j) ans[i][j]=K[j];
		}
		for(int i=1;i<=n;++i) {
			vector<ll> aa;
			for(int j=1;j<=32;++j) aa.push_back(ans[j][i]);
			bin[i].Init(aa);
		}
		for(int i=1;i<=q;++i) {
			ull res=0;
			for(int k=1;k<=n;++k) {
				ll tmp=bin[k].RMQ(L[i],R[i]);
				res^=(ull)k*(ull)tmp;
			}
			printf("%llu\n",res);
		}
	}
}
int main() {
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	n=read();
	for(int i=1;i<=n;++i) a[i]=read();
	q=read();
	bool A=1,B=1;
	for(int i=1;i<=q;++i) {
		L[i]=read(),R[i]=read();
		A&=(L[i]==R[i]);
		B&=(R[i]<=32);
	}
	if(n<=10000) return Sub_bf::solve(),0;
	if(A) return Sub_A::solve(),0;
	if(B) return Sub_B::solve(),0;
	return 0;
}
/*
 * qinshihuang 掉出了这个世界。 
 */
