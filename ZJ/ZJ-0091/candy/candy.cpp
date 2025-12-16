#define plus_cat "candy"
#include<bits/stdc++.h>
#define INF 0x3f3f3f3f
#define LINF 0x3f3f3f3f3f3f3f3f
#define ll long long
#define Fi first
#define Se second
#define Pii pair<int,int>
#define RCL(a,b,c,d) memset(a,b,sizeof(c)*(d))
#define tomin(a,...) ((a)=min({(a),__VA_ARGS__}))
#define tomax(a,...) ((a)=max({(a),__VA_ARGS__}))
#define FOR(i,a,b) for(int i(a); i<=(int)(b); ++i)
#define DOR(i,a,b) for(int i(a); i>=(int)(b); --i)
#define EDGE(g,i,x,y) for(int i(g.h[x]),y(g[i].v); ~i; y=g[i=g[i].nxt].v)
using namespace std;
constexpr int N(1e5+10);

int n;
struct node {
	int x,y;
	void Input() { scanf("%d%d",&x,&y); }

	friend bool operator <(node a,node b) { return a.x<b.x; }

	ll sum(int k) { return (ll)((k+1)>>1)*x+(ll)(k>>1)*y; }
} a[N];
ll m,mn,ans;

namespace Sub9 {
	constexpr int N(1e2+10);
	ll f[N][N];

	bool Check() { return n<=100&&m<=100; }

	int Main() {
		/*DE("DP");*/
		RCL(f,-0x3f,f,1),f[0][0]=0;
		FOR(i,0,n-1)FOR(j,0,m)if(f[i][j]>=0) {
//			DE(i,j,f[i][j]);
			FOR(k,0,m) {
				if(j+a[i+1].sum(k)>m)break;
				tomax(f[i+1][j+a[i+1].sum(k)],f[i][j]+k);
			}
		}
		/*DE("Count");*/
		FOR(i,0,m)tomax(ans,f[n][i]);
		/*DE("Output");*/
		printf("%lld\n",ans);
		return 0;
	}
}

namespace Sub {
	int Main() {
		/*DE("Init");*/
		mn=LINF;
		FOR(i,1,n)tomin(mn,(ll)a[i].x+a[i].y);
		sort(a+1,a+n+1);
		/*DE("Solve");*/
		tomax(ans,(ll)2*(m/mn));
		ll sum(0);
		FOR(i,1,n) {
			sum+=a[i].x;
			if(sum>m)break;
			tomax(ans,i+(ll)2*((m-sum)/mn));
		}
		/*DE("Output");*/
		printf("%lld\n",ans);
		return 0;
	}
}

signed main() {
#ifdef plus_cat
	freopen(plus_cat ".in","r",stdin),freopen(plus_cat ".out","w",stdout);
#endif
	/*DE("Input");*/
	scanf("%d%lld",&n,&m);
	FOR(i,1,n)a[i].Input();
	/*DE("Subs");*/
	if(Sub9::Check())return Sub9::Main();
	return Sub::Main();
}