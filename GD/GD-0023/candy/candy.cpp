#include <bits/stdc++.h>
using namespace std;

#define fi first
#define se second
#define vi vector<int>
#define pb push_back
#define pii pair<int,int>
#define mkp make_pair
#define rep(i, l, r) for (int i = (l); i <= (r); ++i)
#define per(i, r, l) for (int i = (r); i >= (l); --i)
#define vall(x) x.begin(),x.end()
#define sz(x) (int)x.size()
#define int long long

bool MemoryST;

const int N = 1e5 + 10;

int n, m, x[N], y[N], z[N];

void Mainsolve() {
	cin >> n >> m;
	rep(i, 1, n)
		cin >> x[i] >> y[i], z[i] = x[i] + y[i];
	int id = 1;
	rep(i, 1, n)
		if (z[id] > z[i]) id = i;
	sort(x + 1, x + n + 1);
	int ps = 0, j = 0;
	rep(i, 1, n) { 
		if (i == n || x[i] + x[i + 1] <= z[id]) {
			if (m >= x[i]) m -= x[i], ps++;
		} else {
			j = i; break ; 
		}
	}
	int ps1 = (m / z[id]);
	ps += ps1 * 2; m -= ps1 * z[id]; 
//	cout << j << " " << ps << " " << ps1 << "\n";
	if (j && m >= x[j])
		ps++;
	cout << ps << "\n";
		
}

bool MemoryED;
signed main() {
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	ios::sync_with_stdio(false); cin.tie(0); cout.tie(0);

	cerr << fixed << setprecision(6) << (&MemoryED - &MemoryED) / 1024.0 / 1024.0 << "MB\n";

	int T = 1;// cin >> T;
	while (T--) Mainsolve();

	cerr << "\n" << 1e3 * clock() / CLOCKS_PER_SEC << "ms\n";
	return 0;
}
