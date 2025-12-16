#include<bits/stdc++.h>
using namespace std;

#define int long long

const int N = 200007, inf = 1e16 + 7;

int n, m;
int x[N], y[N];
struct Chs {
	int sts, val, chs;
	bool operator< (Chs other) const {
		return this->val * other.sts < this->sts * other.val
			or (this->val * other.sts == this->sts * other.val and this->sts < other.sts);
	}
} ifm[N];


signed main() {
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	cin >> n >> m;
	int mn = inf;
	for(int i=1; i<=n; i++) cin >> x[i] >> y[i];
	for(int i=1; i<=n; i++) ifm[i].sts = 1, ifm[i].val = x[i];
	for(int i=1; i<=n; i++) ifm[n+i].sts = 2, ifm[n+i].val = x[i] + y[i], mn = min(mn, x[i] + y[i]);
	sort(ifm+1, ifm+1+2*n);
	int cnt = 0;
	for(int i=1; i<=2*n; i++) {
//		cout << m << ' ' << cnt << endl;
		if(ifm[i].sts == 1) { if(m >= ifm[i].val) m -= ifm[i].val, cnt++, ifm[i].chs = 1; }
		else cnt += (m / ifm[i].val) * 2, m %= ifm[i].val; 
//		cout << "PMT: " << ifm[i].sts << ' ' << ifm[i].val << endl;
//		cout << m << ' ' << cnt << endl;
	}
	for(int i=1; i<=2*n; i++) 
		if(ifm[i].sts == 1 and ifm[i].chs == 1 and m + ifm[i].val >= mn) { cnt++; break; }
	cout << cnt;
	return 0;
}



