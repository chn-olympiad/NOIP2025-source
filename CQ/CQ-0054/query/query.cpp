#include<bits/stdc++.h>
#define ull unsigned long long
#define mk make_pair
using namespace std;
mt19937 engine(chrono::steady_clock().now().time_since_epoch().count());
const int pMod=1;
const int MAXN=5e4+5;
const long long INF=1e17;
const long long inf=1e18;
int Add(int x,int y) {
	if((x+=y)>=pMod) x-=pMod;
	return x;
}
int Mul(int x,int y) {
	return 1ll*x*y%pMod;
}
void AddC(int &x,int y) {
	if((x+=y)>=pMod) x-=pMod;
}
void MulC(int &x,int y) {
	x=1ll*x*y%pMod;
}
long long qPow(long long u,long long k) {
	long long Ans=1;
	while(k) {
		if(k&1) Ans=Ans*u%pMod;
		k/=2;
		u=u*u%pMod;
	}
	return Ans;
}
long long inv(long long u) {
	return qPow(u,pMod-2);
}
int n,q;
long long a[MAXN];
struct SGT {
	#define Ls(u) (u<<1)
	#define Rs(u) (u<<1|1)
	long long lazy[4*MAXN],sum[4*MAXN],res[4*MAXN];
	void pushUp(int u)
	{
		sum[u]=max(sum[Ls(u)],sum[Rs(u)]);
	}
	void push(int u,long long val)
	{
		lazy[u]=max(lazy[u],val);
		sum[u]=max(sum[u],res[u]+val);
	}
	void pushDown(int u)
	{
		if(lazy[u]!=-inf) {
			push(Ls(u),lazy[u]);
			push(Rs(u),lazy[u]);
			lazy[u]=-inf;
		}
	}
	void Build(int u,int l,int r)
	{
		lazy[u]=-inf;
		if(l==r) {
			res[u]=a[l],sum[u]=-inf;
			return;
		}
		int mid=(l+r)>>1;
		Build(Ls(u),l,mid);
		Build(Rs(u),mid+1,r);
		pushUp(u);
		res[u]=max(res[Ls(u)],res[Rs(u)]);
	}
	void Modify(int u,int l,int r,int L,int R,long long val)
	{
		if(L<=l&&r<=R) {
			push(u,val);
			return;
		}
		pushDown(u);
		int mid=(l+r)>>1;
		if(L<=mid) Modify(Ls(u),l,mid,L,R,val);
		if(mid+1<=R) Modify(Rs(u),mid+1,r,L,R,val);
		pushUp(u);
	}
	long long Query(int u,int l,int r,int L,int R)
	{
		if(L<=l&&r<=R) return sum[u];
		pushDown(u);
		int mid=(l+r)>>1;
		long long Ans=-INF;
		if(L<=mid&&sum[Ls(u)]>Ans) Ans=max(Ans,Query(Ls(u),l,mid,L,R));
		if(mid+1<=R&&sum[Rs(u)]>Ans) Ans=max(Ans,Query(Rs(u),mid+1,r,L,R));
		return Ans;
	}
}tree;
ull Force(int L,int R)
{
	tree.Build(1,1,n);
	ull Ans=0;
	for(int i=1;i<=n;i++) {
		int l=i+L-1,r=min(n,i+R-1);
		if(l<=r) tree.Modify(1,1,n,l,r,-a[i-1]);
		ull val=tree.Query(1,1,n,i,n);
		Ans^=val*i;
	}
	return Ans;
}
struct FWT {
	long long sum[MAXN];
	int lowbit(int x) {
		return x&(-x);
	}
	void init() {
		for(int i=1;i<=n;i++) {
			sum[i]=-inf;
		}
	}
	void modify(int pos,long long val) {
		for(int i=pos;i;i-=lowbit(i)) {
			sum[i]=max(sum[i],val);
		}
	}
	long long query(int pos) {
		long long Ans=-inf;
		for(int i=pos;i<=n;i+=lowbit(i)) Ans=max(Ans,sum[i]);
		return Ans;
	}
}fwt;
long long Max[34][MAXN];
struct STB {
	long long Max[21][MAXN];
	void init() {
		for(int i=1;i<=n;i++) {
			Max[0][i]=a[i];
		}
		for(int j=1;j<=__lg(n);j++) {
			for(int i=1;i+(1<<j)-1<=n;i++) {
				Max[j][i]=max(Max[j-1][i],Max[j-1][i+(1<<(j-1))]);
			}
		}
	}
	long long query(int l,int r) {
		int k=__lg(r-l+1);
		return max(Max[k][l],Max[k][r-(1<<k)+1]);
	}
}stb;
void Init(int L,int R)
{
	fwt.init();
	for(int i=1;i<=n;i++) {
		if(i+L-1<=n) fwt.modify(i+L-1,a[i+L-1]-a[i-1]);
		Max[L][i]=fwt.query(i);
	}
}
ull SolveA(int L,int R)
{
	fwt.init();
	ull Ans=0;
	for(int i=1;i<=n;i++) {
		if(i+L-1<=n) fwt.modify(i+L-1,a[i+L-1]-a[i-1]);
		ull val=fwt.query(i);
		Ans^=val*i;
	}
	return Ans;
}
ull SolveB(int L,int R)
{
	ull Ans=0;
	for(int i=1;i<=n;i++) {
		long long tmp=-inf;
		for(int j=L;j<=R;j++) tmp=max(tmp,Max[j][i]);
		ull val=tmp;
		Ans^=val*i;
	}
	return Ans;
}
int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	std::ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	cin>>n;
	for(int i=1;i<=n;i++) {
		cin>>a[i];
		a[i]+=a[i-1];
	}
	stb.init();
	for(int i=1;i<=32;i++) Init(i,i);
	cin>>q;
	while(q--) {
		int L,R;
		cin>>L>>R;
		if(L==R) cout<<SolveA(L,R)<<"\n";
		else if(R<=32) cout<<SolveB(L,R)<<'\n';
		else cout<<Force(L,R)<<"\n";
	}
	return 0;
}
/*
input:
4
2 4 -5 1
1
3 4
output:
8
*/
