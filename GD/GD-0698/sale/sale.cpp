#include<bits/stdc++.h>
using std::cin;
using std::cout;
#define int long long
#define FOR(i,a,b) for(int i=(a);i<(b);++i)
#define ROF(i,a,b) for(int i=(a);i>=(b);--i)
#define lson (now<<1)
#define rson (now<<1|1) 
#define fi first
#define se second
#define min(a,b) ((a)<(b)?(a):(b))
typedef std::pair<int,int> pii;
typedef std::pair<double,int> pdi;
typedef unsigned long long ull;
constexpr int MAXN = (int)6e3+10;
constexpr int INF = 0x3f3f3f3f;
constexpr int mod = 998244353;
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
int tid,T,n,m,ans,w,cnt1,cnt2;
double minn[3];
int a[MAXN],vis[MAXN],sum[MAXN][MAXN];
struct Node{
	double v;
	int a,w;
}v[MAXN];
int quick_pow(int x,int k){
	int res = 1;
	while(k){
		if(k&1) res = res*x%mod;
		x = x*x%mod;
		k >>= 1;
	}
	return res;
}
bool cmp(Node a,Node b){
	return a.v==b.v?a.a>b.a:a.v>b.v;
}
signed main(){
	FastIO::IO();
	freopen("sale.in","r",stdin);
  	freopen("sale.out","w",stdout);
	cin>>tid>>T;
	
	while(T--){
		cin>>n>>m;
		FOR(i,0,n) cin>>a[i];
		if(n<=40){
			ans = 0;
			FOR(sta,0,(1<<n)){
				++ans;
				minn[0] = minn[1] = minn[2] = INF;
				FOR(i,0,n){
					vis[i] = 0;
					v[i].w=(((sta>>i)&1)+1);
					v[i].v = a[i]*1.0/v[i].w;
					v[i].a = a[i];
				}
				std::sort(v,v+n,cmp);
//				FOR(i,0,n) printf("%.1lf , %d,a=%d\n",v[i].v,v[i].w,v[i].a);
				w = 0;
				FOR(i,0,n){
					if(w+v[i].w>m) continue;
					++vis[i];
					w += v[i].w;
					if(v[i].w == 1){
						if(v[i].a<minn[1]) minn[1]=minn[0],minn[0] = v[i].a;
					}else{
						minn[2] = min(minn[2],v[i].a);
					}
				}
//				printf("minn=%lf,se=%lf\n",minn[0],minn[1]);
				FOR(i,0,n){
					if(vis[i]) continue;
//					printf("w=%lld,a=%lld\n",v[i].w,v[i].a);
					if(v[i].w == 1&&v[i].a>minn[0]){
						--ans;
						break;
					}else if(v[i].w == 2&&(v[i].a>minn[0]+(minn[1]*(w<m?0:1))||v[i].a>minn[2])){
						--ans;
						break;
					}
				}
//				cout<<"ans="<<ans<<'\n'<<'\n';
			}
		}else ans = quick_pow(2,n);
		cout<<ans<<'\n';
	}
	return 0;
}
