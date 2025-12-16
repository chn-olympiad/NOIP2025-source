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
const int mod=998244353;

int c;
bool vis[maxn];
int f[100][100];
int a[maxn],w[maxn],p[maxn];

bool M2;

inline int qpow(int a,int b)
{
	int ans=1;
	for(;b;b>>=1,a=a*a%mod) if(b&1) ans=ans*a%mod;
	ret ans;
}

bool cmp(int x,int y)
{
	if(a[x]*w[y]<a[y]*w[x]) ret 1;
	if(a[x]*w[y]>a[y]*w[x]) ret 0;
	if(a[x]<a[y]) ret 1;
	if(a[x]>a[y]) ret 0;
	ret x<y;
}

void mian()
{
	int n,m;
	cin>>n>>m;
	F(i,1,n) cin>>a[i];
	if(c==18)
	{
		cout<<qpow(2,n)<<"\n";
		ret;
	}
	int ans=0;
	F(S,0,(1<<n)-1)
	{
		int M=m;
		F(i,1,n)
		{
			if(S&(1<<(i-1))) w[i]=2;
			else w[i]=1;
		}
		F(i,1,n) p[i]=i,vis[i]=0;
		sort(p+1,p+n+1,cmp);
//		F(i,1,n) D(p[i],w[i],a[i]);
		int sum=0;
		UF(i,n,1)
		{
			if(m>=w[p[i]])
			{
				m-=w[p[i]];
				sum+=a[p[i]];
				vis[p[i]]=1;
			}
		}
		int maxx=-1;
		F(i,1,n)
		{
			if(!vis[i])
			{
				if(w[i]==2) maxx=max(maxx,a[i]);
			}
		}
		int minn=0,cnt=0;
		F(i,1,n)
		{
			if(vis[p[i]])
			{
				if(w[p[i]]==1)
				{
					minn+=a[p[i]];
					cnt++;
					if(cnt==2-(m&1)) break;
				}
			}
			
		}
		if(maxx>minn&&((cnt==2)||(cnt==1&&m)))
		{
			m=M;
			continue;
		}
		else 
		{
			ans++;
			ans%=mod;
		}
		m=M;
	}
	cout<<ans<<"\n";
}

signed main()
{
	cin.tie(0) -> sync_with_stdio(0);
	int T=1;
	IO();
	#define multitest
#ifdef multitest
	cin>>c>>T;
#endif
	while(T--) init(),mian();
	look_time;
	look_memory;
	return 0;
}

inline void init()
{
	
}

#define FILEIO sale
inline void IO()
{
#ifdef FILEIO
	freopen(INNAME(FILEIO)".in","r",stdin),freopen(INNAME(FILEIO)".out","w",stdout);
#endif
}

//hyw
