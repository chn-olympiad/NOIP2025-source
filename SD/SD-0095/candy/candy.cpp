// 华风夏韵，洛水天依！
// 天依宝宝可爱！> <

#include<bits/stdc++.h>

#define int long long
#define il inline
#define double long double
#define rep(i,a,b) for(int i=(a),i##_END=(b);i<=i##_END;++i)
#define rpe(i,a,b) for(int i=(a),i##_END=(b);i>=i##_END;--i)
#define pii pair<int,int>
#define st first
#define nd second
#define mp make_pair
#define inf (int)(0x3f3f3f3f3f3f3f3f)

using namespace std;
bool mem_bg;

const int N=1e5+5,M=6e5+5,V=6e5+5,mod=998244353;
const double eps=1e-9;

template <typename T> T& add(T& a,T b){return (a+=b)>=mod&&(a-=mod),a;}
template <typename T> T& chmax(T& a,T b){return a<b&&(a=b),a;}
template <typename T> T& chmin(T& a,T b){return b<a&&(a=b),a;}
//template <typename T> void clr(T& a){T().swap(a);};

#define multitest 0

int n,m;
pii a[N];

il void solve()
{
	scanf("%lld %lld",&n,&m); rep(i,1,n) scanf("%lld %lld",&a[i].st,&a[i].nd);
	sort(a+1,a+n+1);
	
	int mn=inf;
	rep(i,1,n) chmin(mn,a[i].st+a[i].nd);
	int ans=m/mn*2;
	
	int now=0;
	rep(i,1,n)
	{
		m>=a[i].st&&(m-=a[i].st,++now);
		chmax(ans,now+m/mn*2);
	}
	
	printf("%lld",ans);
}

il void init()
{

}

bool mem_ed;
signed main()
{
    freopen("candy.in","r",stdin),freopen("candy.out","w",stdout);
//    fprintf(stderr,"memmory = %.3lf MB\n\n",abs(&mem_bg-&mem_ed)/1048576.);
    init(); int T=1; multitest&&(scanf("%lld",&T),1);
    while(T--) solve();
//    fprintf(stderr,"\ntime = %.3lf ms\n",clock()*1e3/CLOCKS_PER_SEC);
    return 0;
}

