#include <bits/stdc++.h>
#define ll long long
#define ull unsigned long long
#define ld long double
#define pii pair<int, int>
#define pll pair<ll, ll>
#define lowbit(x) ((x)&(-(x)))
using namespace std;
const int N = 50010;
const ll inf = 1e18;

struct Qry{
	int L, R;
} q[N];

int n, a[N], Q;
ll s[N];
vector<ll> f[N];
ull ans[N];

struct SegTree{
	ll mx[4 * N], tag[4 * N];
	void build(int x, int l, int r){
		tag[x] = -inf;
		if (l == r)
			return ;
		int mid = (l + r) >> 1;
		build(2 * x, l, mid), build(2 * x + 1, mid + 1, r);
	}
	void pushdown(int x){
		tag[2 * x] = max(tag[2 * x], tag[x]);
		tag[2 * x + 1] = max(tag[2 * x + 1], tag[x]);
		tag[x] = -inf;
	}
	void mdf(int x, int l, int r, int L, int R, ll v){
		if (R < l || r < L)
			return ;
		if (L <= l && r <= R){
			tag[x] = max(tag[x], v);
			return ;
		}
		pushdown(x);
		int mid = (l + r) >> 1;
		mdf(2 * x, l, mid, L, R, v), mdf(2 * x + 1, mid + 1, r, L, R, v);
	}
	void get(int x, int l, int r, int len){
		if (l == r){
			f[l][len] = tag[x];
			return ;
		}
		pushdown(x);
		int mid = (l + r) >> 1;
		get(2 * x, l, mid, len), get(2 * x + 1, mid + 1, r, len);
	}
	
	void pushup(int x){
		mx[x] = max(mx[2 * x], mx[2 * x + 1]);
	}
	void build2(int x, int l, int r, int p){
		if (l == r){
			mx[x] = f[p][l];
			return ;
		}
		int mid = (l + r) >> 1;
		build2(2 * x, l, mid, p), build2(2 * x + 1, mid + 1, r, p);
		pushup(x);
	}
	ll qry(int x, int l, int r, int L, int R){
		if (R < l || r < L)
			return -inf;
		if (L <= l && r <= R)
			return mx[x];
		int mid = (l + r) >> 1;
		return max(qry(2 * x, l, mid, L, R), qry(2 * x + 1, mid + 1, r, L, R));
	}
} st;

int main(){
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	
	scanf("%d", &n);
	for (int i = 1; i <= n; i++)
		scanf("%d", &a[i]), s[i] = s[i - 1] + a[i];
	scanf("%d", &Q);
	for (int it = 1; it <= Q; it++)
		scanf("%d %d", &q[it].L, &q[it].R);
	
	int m = (n <= 3000 ? n : 32);
	for (int i = 1; i <= n; i++)
		f[i] = vector<ll>(m + 10);
	for (int len = 1; len <= m; len++){
		st.build(1, 1, n);
		for (int i = 1, j = len; j <= n; i++, j++)
			st.mdf(1, 1, n, i, j, s[j] - s[i - 1]);
		st.get(1, 1, n, len);
	}
	
	for (int i = 1; i <= n; i++){
		st.build2(1, 1, m, i);
		for (int it = 1; it <= Q; it++){
			ull res = st.qry(1, 1, m, q[it].L, q[it].R);
			ans[it] ^= i * res;
		}
	}
	for (int it = 1; it <= Q; it++)
		cout << ans[it] << "\n";
	return 0;
}
