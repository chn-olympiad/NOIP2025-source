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
#define int long long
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

//int tmp[maxn];
int sum[maxn],lg[maxn];
int a[maxn],st[20][maxn];

bool M2;

inline int query_max(int l,int r)
{
	int ans=0;
	int k=lg[r-l+1];
	ret max(st[k][l],st[k][r-(1<<k)+1]);
}

void mian()
{
	int n;
	cin>>n;
	F(i,1,n) cin>>a[i];
	F(i,1,n) sum[i]=sum[i-1]+a[i];
	F(i,1,n) st[0][i]=sum[i];
	lg[0]=-1;
	F(i,1,n) lg[i]=lg[i>>1]+1;
	F(i,1,19)
		F(j,1,n-(1<<(i-1)))
			st[i][j]=max(st[i-1][j],st[i-1][j+(1<<(i-1))]);
	int q;
	cin>>q;
	while(q--)
	{
		int L,R;
		cin>>L>>R;
		unsigned long long Ans=0,Ans2=0;
		F(i,1,n)
		{
			int ans=-1e18;
			F(j,1,i)
			{
				int rmin=j+L-1,rmax=j+R-1;
				if(rmax<i) continue;
				if(rmin>n) break;
				rmin=max(rmin,i);
				rmin=min(rmin,n);
				rmax=min(rmax,n);
				ans=max(query_max(rmin,rmax)-sum[j-1],ans);
			}
			Ans=(unsigned long long)ans*i;
			Ans2=Ans2^Ans;
		}
		cout<<Ans2<<"\n";
	}
}

signed main()
{
	cin.tie(0) -> sync_with_stdio(0);
	int T=1;
	IO();
//	#define multitest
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

#define FILEIO query
inline void IO()
{
#ifdef FILEIO
	freopen(INNAME(FILEIO)".in","r",stdin),freopen(INNAME(FILEIO)".out","w",stdout);
#endif
}

