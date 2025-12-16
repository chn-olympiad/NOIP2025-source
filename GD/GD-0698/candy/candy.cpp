#include<bits/stdc++.h>
using std::cin;
using std::cout;
#define int long long
#define FOR(i,a,b) for(int i=(a);i<(b);++i)
#define ROF(i,a,b) for(int i=(a);i>=(b);--i)
#define lson (now<<1)
#define rson (now<<1|1) 
typedef std::pair<int,int> pii;
typedef unsigned long long ull;
constexpr int MAXN = (int)1e6+10;
constexpr int INF = 0x3f3f3f3f;
constexpr int mod = (int)1e9+123;
namespace FastIO{
	char buf[1<<20],*_p,*_q;
	#define gc() ((_p==_q)&&(_q=(_p=buf)+fread(buf,1,1<<20,stdin),_p==_q)?EOF:*_p++)
	int read(){
		int x=0,f=1;char c=gc();
		for(;!isdigit(c);c=gc()) if(c=='-') f=-1;
		for(;isdigit(c);c=gc()) x=(x<<3)+(x<<1)+(c^48);
		return x*f;
	}
	template<typename T>
	void write(T x){
		if(x<0) putchar('-'),x=-x;
		if(x>9) write(x/10);
		putchar(x%10+'0');
	}
	void IO(){
		std::ios::sync_with_stdio(false);
		std::cin.tie(nullptr);
	}
}
//	using FastIO;
int n,m,cnt;
int x[MAXN],y[MAXN],w[MAXN],v[MAXN],dp[MAXN];
signed main(){
	FastIO::IO();
  	freopen("candy.in","r",stdin);
  	freopen("candy.out","w",stdout);
	cin>>n>>m;
	FOR(i,0,n){
		cin>>x[i]>>y[i];
		v[cnt] = 1;
		w[cnt++] = x[i];
	}
	FOR(i,0,n){
		for(int j=1;(x[i]+y[i])*j<=m;++j){
			v[cnt] = 2*j;
			w[cnt++] = j*(x[i]+y[i]);
		}
	}
	FOR(i,0,cnt){
		for(int j=m;j>=w[i];--j){
			dp[j] = std::max(dp[j],dp[j-w[i]]+v[i]);
		}
	}
	cout<<dp[m];
	return 0;
}

