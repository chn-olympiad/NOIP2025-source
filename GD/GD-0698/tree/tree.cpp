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
constexpr int MAXN = (int)4e3+10;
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
//using FastIO;
int T,n,m,ans;
int p[MAXN],dep[MAXN],val[MAXN],fa[MAXN];
std::vector<int>g[MAXN];
int max(int a,int b){
	return a>b?a:b;
}
signed main(){
	FastIO::IO();
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
	cin>>T;
	while(T--){
		ans = 0;
		cin>>n>>m;
		FOR(i,2,n+1) cin>>fa[i],g[fa[i]].emplace_back(i),p[i]=i;
		ans = (n*(n+1))/2;
		cout<<ans<<'\n';
	}
	return 0;
}
