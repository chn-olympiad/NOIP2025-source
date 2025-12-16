#include<bits/stdc++.h>
using namespace std;
#define fi first
#define se second
#define mk make_pair
#define eb emplace_back
#define rep(i,l,r) for(int i=(l); i<=(r); ++i)
#define rep_(i,l,r) for(int i=(l); i>=(r); --i)
typedef unsigned U;
typedef long long lr;
typedef unsigned long long ull;
typedef pair<int,int> pii;
typedef vector<int> vi;
constexpr int inf32=0x3f3f3f3f,Inf32=0xc0c0c0c0;
constexpr lr inf64=0x3f3f3f3f3f3f3f3f,Inf64=0xc0c0c0c0c0c0c0c0;
template<typename T>T Max(T x,T y) { return x>y? x:y; }
template<typename T>T Min(T x,T y) { return x<y? x:y; }
constexpr int N=5050,mod=998244353;
void Reduce(int &_) { _>=mod&&(_-=mod); }
int n,m,a[N],c[N][N],pw[N],b1[N],b2[N];
int F(int x,int y) { return y>x||y<0? 0:c[x][y]; }
void Solve()
{
	cin>>n>>m;
	rep(i,1,n)
		cin>>a[i];
	sort(a+1,a+1+n,greater<int>());
	rep(i,0,n)
	{
		c[i][0]=1;
		rep(j,1,i)
			Reduce(c[i][j]=c[i-1][j]+c[i-1][j-1]);
	}
	int anss=0;
	rep(i,0,(1<<n)-1)
	{
		int c1=0,c2=0,p1=1,p2=1,mm=m;
		rep(j,1,n)
			i&1<<j-1? b1[++c1]=j:b2[++c2]=j;
		while(mm)
		{
			if(p1>c1&&p2>c2) break;
			if(p1>c1) { if(mm<2) break; ++p2,mm-=2; continue; }
			if(p2>c2) { ++p1,mm-=1; continue; }
			if(mm>=2&&a[b2[p2]]>=a[b1[p1]]*2) { ++p2,mm-=2; continue; }
			if(1) { ++p1,mm-=1; continue; }
		}
		if(mm==1&&p1>=2&&p2<=c2&&a[b1[p1-1]]<a[b2[p2]])
			{ cerr<<i<<' '<<b1[p1-1]<<' '<<b2[p2]<<'\n'; continue; }
		if(mm==0&&p1>=3&&p2<=c2&&a[b1[p1-1]]+a[b1[p1-2]]<a[b2[p2]]) continue;
		++anss;
	}
	cout<<anss<<'\n';
	return;
	pw[0]=1;
	rep(i,1,n)
		Reduce(pw[i]=pw[i-1]<<1);
	int ans=pw[n];
	rep(i,1,n)
	{
		int l=1,r=i+1; while(a[l]>=a[i]*2) ++l;
		rep(j,l,i-1)
		{
			while(r<=n&&a[j]<=a[i]+a[r]) ++r;
			ans=(ans+(ull)(mod-F(l-1+i-j-1,m-2-(l-1)-(j-l)))*pw[n-r+1])%mod;
		}
	}
	cout<<ans<<'\n';
}
int main()
{
	assert(freopen("sale.in","r",stdin));
	assert(freopen("sale.out","w",stdout));
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	int T; cin>>T>>T;
	while(T--)
		Solve();
	return 0;
}