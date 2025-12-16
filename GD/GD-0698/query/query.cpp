#include<bits/stdc++.h>
using std::cin;
using std::cout;
#define int long long
#define FOR(i,a,b) for(int i=(a);i<(b);++i)
#define ROF(i,a,b) for(int i=(a);i>=(b);--i)
#define lson (now<<1)
#define rson (now<<1|1) 
#define min(a,b) ((a)<(b)?(a):(b))
#define max(a,b) ((a)>(b)?(a):(b))
typedef std::pair<int,int> pii;
typedef unsigned long long ull;
constexpr int MAXN = (int)1e6+10;
constexpr ull INF = ULONG_LONG_MAX;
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
int n,q,L,R,k;
int a[MAXN],sum[MAXN];
ull t,ans;
signed main(){
	FastIO::IO();
  	freopen("query.in","r",stdin);
  	freopen("query.out","w",stdout);
	cin>>n;
	FOR(i,1,n+1) cin>>a[i],sum[i] = a[i]+sum[i-1];
	cin>>q;
	while(q--){
		ans = 0;
		cin>>L>>R;
		FOR(i,1,n+1){
			k = -0x3f3f3f3f3f3f3f3f;
			FOR(len,L-1,R){
				FOR(l,max(i-len,1),i+1){
					k = max(k,sum[l+len]-sum[l-1]);
				}
			}
			if(k<0) k=-k,t = INF-(k*i)+1;
			else t = k*i;
			ans ^= t;
		}
		cout<<ans<<'\n';
	}
	return 0;
}
