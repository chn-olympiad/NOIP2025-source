#include<iostream>
#include<deque>
#include<cstring>
using namespace std;
#define ll long long
#define ull unsigned long long
const int N = 5e4 + 10;
const ll inf = 0x3f3f3f3f3f3f3f3f;
int n,q,a[N];
ll sum[N];
int L,R;
class SegmentTree {
	public:
	struct Tree {
		int l,r;
		ll tag;
		ll mx;
		#define l(i) tree[i].l
		#define r(i) tree[i].r
		#define tag(i) tree[i].tag
		#define mx(i) tree[i].mx
		#define p1 p * 2
		#define p2 p * 2 + 1
	} tree[8 * N];
	void pushup(int p) {
		mx(p) = max(mx(p1),mx(p2));
	}
	void build(int p,int l,int r) {
		l(p) = l,r(p) = r;
		mx(p) = -inf;
		tag(p) = -inf;
		if (l == r) {
			return;
		}
		int mid = (l + r) / 2;
		build(p1,l,mid),build(p2,mid + 1,r);
//		pushup(p);
	}
	void pushdown(int p) {
		mx(p1) = max(mx(p1),tag(p)),mx(p2) = max(mx(p2),tag(p));
		tag(p1) = max(tag(p1),tag(p)),tag(p2) = max(tag(p2),tag(p));
	}
	void change(int p,int l,int r,ll v) {
		if (l <= l(p) && r(p) <= r) {
			mx(p) = max(mx(p),v);
			tag(p) = max(tag(p),v);
			return;
		}
		pushdown(p);
		int mid = (l(p) + r(p)) / 2;
		if (l <= mid) {
			change(p1,l,r,v);
		}
		if (mid < r) {
			change(p2,l,r,v);
		}
		pushup(p);
	}
	ll query(int p,int x) {
		if (l(p) == r(p)) {
			return mx(p);
		}
		pushdown(p);
		int mid = (l(p) + r(p)) / 2;
		if (x <= mid) {
			return query(p1,x);
		}
		else {
			return query(p2,x);
		}
	}
} sgt;
ll k[N];
deque<int> dq;
void solvea() {
	dq.clear();
	for (int i = 1; i <= n; i++) {
		while (dq.size() && dq.front() + R - 1 < i) dq.pop_front();
		if (i + R - 1 <= n) {
			while (dq.size() && sum[dq.back() + R - 1] - sum[dq.back() - 1] <= sum[i + R - 1] - sum[i - 1]) dq.pop_back();
			dq.push_back(i);
		}
		k[i] = sum[dq.front() + R - 1] - sum[dq.front() - 1];
//		cout << "i = " << i << "dq.front() = " << dq.front() << "\n";
	}
	ull ans = 0;
	for (int i = 1; i <= n; i++) {
		ans ^= (ull)i * k[i];
	}
	cout << ans << "\n";
}
int main() {
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin >> n;
	for (int i = 1; i <= n; i++) {
		cin >> a[i];
		sum[i] = sum[i - 1] + a[i];
	}
	cin >> q;
	while (q--) {
		cin >> L >> R;
		if (L == R) {
			solvea();
			continue;
		}
//		memset(k,0xc0,sizeof(k));
		fill(k + 1,k + 1 + n,-inf);
//		sgt.build(1,1,n);
		for (int l = 1; l <= n; l++) {
			ll mx = -inf;
			for (int r = min(n,l + R - 1); r >= l + L - 1; r--) {
				mx = max(mx,sum[r] - sum[l - 1]);
				k[r] = max(k[r],mx);
			}
			for (int r = l + L - 2; r >= l; r--) {
				k[r] = max(k[r],mx);
			}
//			for (int r = l + L - 1; r <= n && r <= l + R - 1; r++) {
//				sgt.change(1,l,r,sum[r] - sum[l - 1]);
//			}
		}
		ull ans = 0;
//		cout << "\n";
		for (int i = 1; i <= n; i++) {
			ans ^= (ull)i * k[i];
//			ans ^= (ull)i * sgt.query(1,i);
//			cout << sgt.query(1,i) << " \n"[i == n];
		}
		cout << ans << "\n";
	}
	return 0;
}
