#include<bits/stdc++.h>
#define ll long long
#ifdef LOCAL
	#define DEBUG
#endif
#ifdef DEBUG
	#define printf(...) fprintf(stderr, __VA_ARGS__)
	#define puts(s) fprintf(stderr, "%s\n", s)
#else
	#define printf(...)	(void(0))
	#define puts(s) (void(0))
#endif
using namespace std;

const int Maxn = 5005;
const ll MOD = 998244353;

namespace Josh_zmf {

	int Case, N, M; ll C[Maxn][Maxn], pw2[Maxn];
	struct node { int val, id; } a[Maxn];
	
	inline void init(int limit) {
		pw2[0] = 1;
		for(int i=1; i<=limit; i++)	pw2[i] = pw2[i-1]*2 %MOD;
		for(int j=0; j<=limit; j++)	C[0][j] = 1;
		for(int i=1; i<=limit; i++) {
			for(int j=i; j<=limit; j++)	C[i][j] = (C[i-1][j-1] + C[i][j-1]) %MOD;
		}
	}

	int main() {
		cin>> N>> M, a[N+1] = {0, N+1};
		for(int i=1; i<=N; i++)	cin>> a[i].val, a[i].id = i;
		sort(a+1, a+1+N, [&](node &a, node &b) {
			return (a.val!=b.val ?a.val>b.val :(a.id<b.id));
		});
		ll ans = pw2[N];
		for(int k=1; k<=N; k++) {
			ll res2 = 0;
			for(int i=k+1, j=N; i<=N; i++) {
				if(a[i].val*2<=a[k].val)	continue;
//				ll res1 = 0;
//				for(int x=0; x<=k-1; x++) {
//					if(M-k-x-1<=i-k-1 and M-k-x-1>=0)	res1 += C[x][k-1]*C[M-k-x-1][i-k-1] %MOD;
//				}
//				res1 %= MOD;
				ll res1 = (M-k-1<=i-2 and M-k-1>=0) ?C[M-k-1][i-2] :0;
//				ll res2 = 0;
//				for(int j=1; j<=N; j++) {
//					if(a[i].val+a[j].val < a[k].val)	res2 += pw2[N-j];
//				}
				for(; j>=1 and a[i].val+a[j].val<a[k].val; j--)	res2 += pw2[N-j];
				res2 += (a[i].val<a[k].val);
				res2 %= MOD;
//				if(res1 and res2)	
//				printf("k:%d, i:%d, res1:%lld, res2:%lld\n", k, i, res1, res2);
				ans -= res1*res2 %MOD;
				res2 -= (a[i].val<a[k].val);
			}
		}
		cout<< (ans%MOD+MOD)%MOD<< '\n';
		return 0;
	}

}

int main() {
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	int T; cin>> Josh_zmf::Case>> T;
	Josh_zmf::init(5000);
	while(T--)	Josh_zmf::main();
//while(1);
	return 0;
}
// 196MB

