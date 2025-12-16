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
constexpr int N=100100;
int n; lr m; pii p[N];
void Solve()
{
	cin>>n>>m;
	rep(i,1,n)
		cin>>p[i].fi>>p[i].se;
	sort(p+1,p+1+n);
	int mn=inf32*2; lr s=0,ans=0;
	rep(i,1,n)
		mn=Min(mn,p[i].fi+p[i].se);
	rep(i,0,n)
	{
		if(i) s+=p[i].fi;
		if(s<=m) ans=Max(ans,(m-s)/mn*2+i);
	}
	cout<<ans<<'\n';
}
int main()
{
	assert(freopen("candy.in","r",stdin));
	assert(freopen("candy.out","w",stdout));
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	int T=1;
	while(T--)
		Solve();
	return 0;
}