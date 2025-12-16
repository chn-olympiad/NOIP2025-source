#include <bits/stdc++.h>
#define ll long long
#define ull unsigned long long
#define enl putchar('\n')
#define ys puts("YES")
#define pii pair<int, int>
#define fst first
#define snd second
#define md int mid=l+r>>1
#define lp (p<<1)
#define rp ((p<<1)|1)
using namespace std;
const int MAX=5e4+10;
const ll INF=1e18;
int t, n, q;
ll a[MAX], sum[MAX], ans[MAX];
ull anst;
namespace SegT{
	struct Node{
		ll val, covm=INF;
		Node operator+(Node ojt) const{
			return {max(val, ojt.val), INF};
		}
	}t[MAX<<2];
	void edit(int p, ll val) {
		t[p].val=val;
		t[p].covm=val;
	}
	void pushdown(int p) {
		if (t[p].covm!=INF) {
			edit(lp, t[p].covm);
			edit(rp, t[p].covm);
			t[p].covm=INF;
		}
	}
	void cover(int p, int l, int r, int sl, int sr, ll val) {
		if (sl<=l&&r<=sr) {
			edit(p, val);
			return;
		}
		pushdown(p);
		md;
		if (sl<=mid) cover(lp, l, mid, sl, sr, val);
		if (sr>mid) cover(rp, mid+1, r, sl, sr, val);
		t[p]=t[lp]+t[rp];
	}
	Node query(int p, int l, int r, int sp) {
		if (l==r) return t[p];
		pushdown(p);
		md;
		if (sp<=mid) return query(lp, l, mid, sp);
		else return query(rp, mid+1, r, sp);
	}
}
void init() {

}
void exe() {
	int l, r;
	scanf("%d", &n);
	for (int i=1;i<=n;i++) {
		scanf("%lld", &a[i]);
		sum[i]=sum[i-1]+a[i];
	}
	scanf("%d", &q);
	while (q--) {
		anst=0;
		for (int i=1;i<=n;i++) ans[i]=-INF;
		scanf("%d %d", &l, &r);
		for (int len=l;len<=r;len++) {
			ll val=sum[len]-sum[0];
			for (int i=len;i<=n;i++) {
				for (int j=i-len+1;j<=i;j++) ans[j]=max(ans[j], val);
				val+=a[i+1]-a[i-len+1];
			}
		}
		for (int i=1;i<=n;i++) anst^=(ull)ans[i]*i;
		printf("%llu\n", anst);
	}
}
int main() {
	// system("fc query.out query2.ans");
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	t=1;
	// scanf("%d", &t);
	while (t--) {
		init();
		exe();
	}
	return 0;
}
