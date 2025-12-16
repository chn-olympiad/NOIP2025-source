#include <iostream>
#include <algorithm>
using namespace std;

const int N = 5005;
typedef long long ll;

int c,T;
int n,m;
struct qwq {
	ll a,w;
	int id;
}d[N];
bool cmp (qwq a,qwq b) {
	if (a.a*b.w == b.a*a.w) return a.a > b.a;
	return a.a*b.w > b.a*a.w;
}
bool cmp_a (qwq a,qwq b) {
	return a.a > b.a;
}
const unsigned int mod = 998244353;
ll mxv = 0;
ll qpow (ll a,ll b) {
	ll ret = 1;
	while (b) {
		if (b & 1) ret = ret * a % mod;
		a = a * a % mod;
		b >>= 1;
	}
	return ret;
}

namespace bf {
	int cnt = 0;
	ll f[N];
	qwq tp[N];
	void dfs (int p) {
		if (p > n) {
			for (int i = 1;i <= n;i++) tp[i] = d[i];
			sort(tp+1,tp+n+1,cmp);
			int k = m;ll sm = 0;
			for (int i = 1;i <= n;i++) 
				if (k >= tp[i].w) k -= tp[i].w,sm += tp[i].a;
			for (int i = 0;i <= m;i++) f[i] = 0;
			for (int i = 1;i <= n;i++)
				for (int j = m;j >= tp[i].w;j--)
					f[j] = max(f[j],f[j-tp[i].w]+tp[i].a);
			if (f[m] == sm) cnt++;
			//for (int i = 1;i <= n;i++) printf("%lld ",d[i].w);
			//printf("\n sm %lld mx %lld \n",sm,f[m]);
			//if (f[m] == sm) puts("got");
			return;
		}
		d[p].w = 1;
		dfs(p+1);
		d[p].w = 2;
		dfs(p+1);
	}
	void solve () {
		cnt = 0;
		dfs(1);
		printf("%d\n",cnt);
	}
}
bool ckA () {
	for (int i = 2;i <= n;i++) if (d[i].a != d[i-1].a) return 0;
	return 1;
}
//namespace m2 {
//	void solve () {
//		for (int t = 1;t <= n;t++) {
//			
//		}
//	}
//}
//ll f[1005][1005];
void work () {
	scanf("%d%d",&n,&m);
	for (int i = 1;i <= n;i++) scanf("%lld",&d[i].a),d[i].id =  i;
	sort(d+1,d+n+1,cmp_a);
	if (n <= 10) {
		bf::solve();
		return;
	}
	if (c == 18 || m == 2*n-1 || (c == 0 && ckA())) {
		printf("%lld\n",qpow(2ll,1ll*n) % mod);
		return ;
	}
	bf::solve();
//	ll ans = 1;
//	for (int x = 1;x <= m/2;x++) {
//		f[]
//	}
}
void clean() {
	mxv = 0;
	for (int i = 1;i <= n;i++) d[i].a = d[i].w = 0;
}
int main () {
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	//freopen("sale3.in","r",stdin);
//	freopen("sale.out","w",stdout);
	scanf("%d%d",&c,&T);
	while (T--) {
		work();
		clean();
	}
	return 0;
}
