#include<bits/stdc++.h>
#define ull uint64_t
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

const int Maxn = 5e4+5;
const ll INF = INT_MAX/2-5;

class SegmentTree {
private:
	int limit; ll seg[Maxn<<2];
	inline void Build(int t, int l, int r) {
		seg[t] = -INF;
		if(l == r)	return ;
		int mid = (l+r)>>1;
		Build(t<<1, l, mid), Build(t<<1|1, mid+1, r);
	}
	inline void Modify(int t, int l, int r, int L, int R, ll k) {
		if(r<L or R<l)	return ;
		if(L<=l and r<=R)	return seg[t] = max(seg[t], k), void();
		int mid = (l+r)>>1;
		Modify(t<<1, l, mid, L, R, k), Modify(t<<1|1, mid+1, r, L, R, k);
	}
	inline void dfs(int t, int l, int r, ll *ans, ll res) {
		res = max(res, seg[t]);
		if(l == r)	return ans[l] = res, void();
		int mid = (l+r)>>1;
		dfs(t<<1, l, mid, ans, res);
		dfs(t<<1|1, mid+1, r, ans, res);
	}
public:
	inline void init(int n) {
		limit = n, Build(1, 1, limit);
	}
	inline void Modify(int l, int r, ll k) {
		Modify(1, 1, limit, l, r, k);
	}
	inline void Query(ll *ans) {
		dfs(1, 1, limit, ans, -INF);
	}
} seg;

namespace Josh_zmf {

	int N, a[Maxn], Q; ll sum[Maxn];
	
	inline void output(ll *ans) {
		ull Ans = 0; 
		static __uint128_t LIM = ((__uint128_t)(1))<<64;
		for(ull i=1; (int)i<=N; i++) {
//			printf("ans[%llu]:%lld\n", i, ans[i]);
			if(ans[i] < 0)	Ans ^= i*(ull(ans[i]+LIM));
			else	Ans ^= i*(ull(ans[i]));
		}
		cout<< Ans<< '\n';
	}

	int main() {
		cin>> N;
		for(int i=1; i<=N; i++)	cin>> a[i], sum[i] = sum[i-1] + a[i];
		cin>> Q;
		for(int L, R; Q--; ) {
			cin>> L>> R;
//			if(L == R) {
//				static ll ans[Maxn];
//				for(int i=1; i<=N; i++) {
//					ans[i] = -INF;
//				}
//				for(int i=1; i<=N; i++) {
//					int j = i+L-1;
//					if(j > N)	continue;
//					for(int k=i; k<=j; k++)	ans[k] = max(ans[k], sum[j]-sum[i-1]);
//				}
//				output(ans);
//				continue;
//			}
			static ll ans[Maxn]; 
			for(int i=1; i<=N; i++) {
				ans[i] = -INF;
			}
			seg.init(N);
			for(int i=1; i<=N; i++) {
				ll last = -INF;
				for(int j=min(i+R-1, N); j>=i+L-1; j--) {
					ll val = (sum[j]-sum[i-1]);
					if(val <= last)	continue;
					seg.Modify(i, j, val), last = val;
				}
			}
//			for(int i=N; i; i--) {
//				ll right = 0;
//				for(int j=min(i+R-1, N); j>=i+L-1; j--) {
//					ll val = (sum[j]-sum[i-1] + right);
//					seg.Modify(i, j, val);
//					right = max(0ll, right+a[j]);
//				}
//			}
			seg.Query(ans);
			output(ans);
		}
		return 0;
	}

}

int main() {
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	Josh_zmf::main();
	return 0;
}

