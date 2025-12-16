bool M1;
#include <bits/stdc++.h>
using namespace std;
#define XY cerr<<"XY"<<endl
#define MKF cerr<<"MKF"<<endl
#define CONNECT_BASE(x,y) x##y
#define CONNECT(x,y) CONNECT_BASE(x,y)
#define DEBUG_BASE(x) cerr<<#x<<"="<<x<<" "
#define DEB_1(x) DEBUG_BASE(x)
#define DEB_2(x,y) DEB_1(x),DEB_1(y)
#define DEB_3(x,y,z) DEB_1(x),DEB_2(y,z)
#define DEB_4(a,b,c,d) DEB_1(a),DEB_3(b,c,d)
#define DEB_5(a,b,c,d,e) DEB_1(a),DEB_4(b,c,d,e)
#define DEB_6(a,b,c,d,e,f) DEB_1(a),DEB_5(b,c,d,e,f)
#define COUNT_BASE(_1,_2,_3,_4,_5,_6,x,...) x
#define COUNT(...) COUNT_BASE(__VA_ARGS__,6,5,4,3,2,1,0)
#define D(...) cerr<<"[In Line "<<__LINE__<<"]: ",CONNECT(DEB_,COUNT(__VA_ARGS__))(__VA_ARGS__),cerr<<endl
#define NAME(x) #x
#define INNAME(x) NAME(x)
//#define int long long
#define look_time cerr<<(double)clock()/CLOCKS_PER_SEC<<endl
#define look_memory cerr<<abs(&M1-&M2)/1024.0/1024.0<<endl
#define uni(x,y) uniform_int_distribution<int>(x,y)(rng)
#define unl(x,y) uniform_int_distribution<ll>(x,y)(rng)
#define unr(x,y) uniform_real_distribution<double>(x,y)(rng)
#define F(i,a,b) for(int i=(a),i##end=(b);i<=(i##end);++i)
#define UF(i,a,b) for(int i=(a),i##end=(b);i>=(i##end);--i)
#define ret return
#define popcount(x) __builtin_popcount(x)
using ll=long long;
using lll=__int128;
using PII=pair<int,int>;
using db=double;
using DB=long double;
mt19937 rng(time(NULL));
inline void init();
inline void IO();

const int maxn=1e5+5;

int siz[maxn];int n,m;
int dp[25][1<<20];
int h[maxn],e[maxn],ne[maxn],idx;

bool M2;

void add(int u,int v)
{
	e[idx]=v,ne[idx]=h[u],h[u]=idx++;
}

void dfs(int u,int fa)
{
	for(int i=h[u];~i;i=ne[i])
	{
		int v=e[i];
		if(v==fa) continue;
		dfs(v,u);
	}
}

void mian()
{
	memset(h,-1,sizeof(h));
	idx=0;
	
	cin>>n>>m;
	F(i,2,n)
	{
		int x;
		cin>>x;
		add(i,x);add(x,i);
	}
	dfs(1,0);
	int maxx=0;
	F(i,0,n)
	{
		F(j,i,i+siz[1]-1)
		{
//			maxx=max(maxx,dp[1][i][j]);
		}
	}
	cout<<maxx<<endl;
}

signed main()
{
	cin.tie(0) -> sync_with_stdio(0);
	int T=1;
	IO();
	#define multitest
#ifdef multitest
	cin>>T;
#endif
	while(T--) init(),mian();
	look_time;
	look_memory;
	return 0;
}

inline void init()
{

}

#define FILEIO tree
inline void IO()
{
#ifdef FILEIO
	freopen(INNAME(FILEIO)".in","r",stdin),freopen(INNAME(FILEIO)".out","w",stdout);
#endif
}

