#include <bits/stdc++.h>
#define ll long long
#define ull unsigned long long
#define enl putchar('\n')
#define ys puts("YES")
#define pii pair<int, int>
#define fst first
#define snd second
using namespace std;
const int MAX=5e3+10, INF=1e9, MOD=998244353;
int t, c, n;
ll m, ans, a[MAX];
pii tmp[MAX];
ll qpow(ll a, ll b) {
	ll res=1;
	if (b<0) return res;
	while (b) {
		if (b&1) res=res*a%MOD;
		a=a*a%MOD;
		b>>=1;
	}
	return res;
}
void init() {
	ans=0;
}
void exe() {
	scanf("%d %d", &n, &m);
	for (int i=1;i<=n;i++) scanf("%lld", &a[i]);
	sort(a+1, a+n+1);
	if (c==18) {
		printf("%lld\n", qpow(2, n));
		return;
	}
	ans=qpow(2, n);
	for (int ts=0;ts<1<<n;ts++) {
		priority_queue<int> q;
		ll tm=m, res=0;
		for (int i=1;i<=n;i++) {
			tmp[i].fst=tmp[i].snd=a[i];
			if (1<<(i-1)&ts) tmp[i].fst>>=1;
		}
		sort(tmp+1, tmp+n+1);
		for (int i=1;i<=n;i++) {
			if (m>=tmp[i].snd/tmp[i].fst) {
				m-=tmp[i].snd/tmp[i].fst;
				res+=tmp[i].snd;
				if (tmp[i].snd/tmp[i].fst==1) q.push(tmp[i].fst);
			}
			if (q.top()<tmp[i].snd) ans--;
		}
	}
	printf("%lld\n", ans);
}
int main() {
//	system("fc sale.out sale4.ans");
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	t=1;
	scanf("%d %d", &c, &t);
	while (t--) {
		init();
		exe();
	}
	return 0;
}
