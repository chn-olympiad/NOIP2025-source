#include <bits/stdc++.h>
using namespace std;

#define int long long
#define PII pair<int,int>
const int N = 1e5 + 10;
int n, m;
struct Candy {
	int a, b, s;
} c[N];
vector<int> va;

bool cmp(Candy x, Candy y) {
	if (x.s == y.s && x.a == y.a) return x.b < y.b;
	else if (x.s == y.s) return x.a < y.a;
	else return x.s < y.s;
}

bool cmpp(Candy x, Candy y) {
	if (x.a == y.a) return x.b < y.b;
	else return x.a < y.a;
}

void Solve()
{
	cin >> n >> m;
	int suma = 0;
	int sumb = 0;
	for (int i = 1; i <= n; i ++ ) {
		int a, b; cin >> a >> b;
		c[i] = {a, b, a + b};
		suma += a;
		sumb += b;
		va.push_back(a);
	}
	sort(va.begin(), va.end());
	sort(c + 1, c + n + 1, cmp);
//	if (m < suma) {
//		int cnt = 0;
//		int tmp = 0;
//		for (auto i : va) {
//			tmp += i;
//			if (tmp <= m) {
//				cnt ++ ;
//			} else {
//				break;
//			}
//		}
//	}
	int tgt = c[1].s;
	int ans = (m / tgt) * 2;
//	cout << ans << " " << tgt << endl;
	int tm = m % tgt;
	sort(c + 1, c + n + 1, cmpp);
	int yb = 0, bb = 0, yy = 0;
	for (int i = 1; i <= n; i ++ ) {
		yy += c[i].a;
		int tmpcnt = (yy / tgt) * 2;
//		cout << i << " " << tmpcnt << endl;
		if (i > tmpcnt && tmpcnt) {
			if (i - tmpcnt > bb) {
				bb = i - tmpcnt;
				yb = yy;
			}
		}
 	}
// 	cout << yb << " " << bb << endl;
//	for (int i = 1; i <= n; i ++ ) {
//		cout << c[i].a << " " << c[i].b << " " << c[i].s << endl;
//	}
	int tsum = 0;
	for (int i = 1; i <= n; i ++ ) {
		tsum += c[i].a;
		if (tsum <= tm) {
			ans ++ ;
		} else {
			break;
		}
	}
	int tans = (max((m - yb) / tgt, 0ll)) * 2;
	int ttm = m - ((tans / 2) * tgt);
//	cout << tans << " " << ttm << endl;
	tsum = 0;
	for (int i = 1; i <= n; i ++ ) {
		tsum += c[i].a;
//		cout << c[i].a << " " << tsum << "\n";
		if (tsum <= ttm) {
			tans ++ ;
		} else {
			break;
		}
	}
	cout << max(ans, tans) << endl;
	return ;
}

signed main()
{
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	ios::sync_with_stdio(NULL);
	cin.tie(0); cout.tie(0);
	Solve();
	return 0;
}
// !noip@Nov29,2025:dream
// ×îºóÒ»Îè 
