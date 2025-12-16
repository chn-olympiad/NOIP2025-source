#include <bits/stdc++.h>

using namespace std;
typedef long long ll;
typedef unsigned long long ull;
typedef pair<ll, int> pii;
#define fi first
#define se second
#define mkp make_pair
#define pb emplace_back

const int N = 5e4 + 5, Q = 1050;
const ll inf = 0x3f3f3f3f3f3f3f3f;

bool flg_A = true;

int n, q;
ll a[N];
int L[Q], R[Q];

namespace SLV1 { //O(n^2logn)
	vector<int> _use;
	
	vector<vector<ll> > ans; //ans[i][j]:所有_use[i]长度包含j的最大值
	vector<pii> tag[3005];
	
	int pw[20], lg[N];
	vector<vector<vector<ll> > > stmx; //stmx[i][j][k]:max(ans[j~j+2^i-1][k])
	
	void init() {
		vector<int>().swap(_use);
		if (flg_A) {
			for (int i = 1; i <= Q; i++)
				_use.pb(L[i]);
			sort(_use.begin(), _use.end());
			_use.erase(unique(_use.begin(), _use.end()), _use.end());
		}
		else {
			for (int i = 1; i <= n; i++)
				_use.pb(i);
		}
		
		ans = vector<vector<ll> >(_use.size(), vector<ll>(n + 1, ~inf));
		for (int ii = 0; ii < _use.size(); ii++) {
			int i = _use[ii];
			for (int j = 1; j <= n; j++)
				vector<pii>().swap(tag[j]);
			ll s = 0;
			for (int j = 1; j <= i; j++)
				s += a[j];
			tag[1].pb(s, 0);
			tag[i + 1].pb(s, 1);
			for (int j = 2; j + i - 1 <= n; j++) {
				s -= a[j - 1];
				s += a[j + i - 1];
				tag[j].pb(s, 0);
				tag[j + i].pb(s, 1);
			}
			
			multiset<ll> st;
			for (int j = 1; j <= n; j++) {
				for (auto v: tag[j]) {
//					cout << j << ":" << v << '\n';
					if (v.se == 1) {
						st.erase(st.find(v.fi));
					}
					else
						st.insert(v.fi);
				}
				
				ans[ii][j] = max(ans[ii][j], *st.rbegin());
			}
		}
	}
	void initST() {
		pw[0] = 1;
		for (int i = 1; i < 20; i++)
			pw[i] = pw[i - 1] * 2;
		lg[1] = 0;
		for (int i = 2; i <= _use.size(); i++)
			lg[i] = lg[i / 2] + 1;
		vector<vector<vector<ll> > >().swap(stmx);
		stmx = vector<vector<vector<ll> > >(20, vector<vector<ll> >(_use.size(), vector<ll>(n + 1, 0)));
		
		for (int j = 0; j < _use.size(); j++)
			for (int k = 1; k <= n; k++)
				stmx[0][j][k] = ans[j][k];
		
		for (int i = 1; i < 20; i++)
			for (int j = 0; j + pw[i] - 1 < _use.size(); j++)
				for (int k = 1; k <= n; k++)
					stmx[i][j][k] = max(stmx[i - 1][j][k], stmx[i - 1][j + pw[i - 1]][k]);
	}
	inline ll qry(int l, int r, int j) {
		int s = lg[r - l + 1];
		return max(stmx[s][l][j], stmx[s][r - pw[s] + 1][j]);
	}
	void slv() {
		init();
		initST();
//				printf("(%d,%d,%lld)\n", _use[j], k, ans[j][k]);
//		return ;
		
		for (int i = 1; i <= q; i++) {
			int l = lower_bound(_use.begin(), _use.end(), L[i]) - _use.begin(), r = lower_bound(_use.begin(), _use.end(), R[i]) - _use.begin();
//			printf("%d %d\n", l, r);
//			for (int j = 1; j <= n; j++)
//				cout << qry(l, r, j) << ' ';
//			cout << '\n';
			
			ull ans = 0;
			for (int j = 1; j <= n; j++)
				ans ^= (ull)j * (ull)qry(l, r, j);
			cout << ans << '\n';
		}
	}
	
}

void slv() {
	cin >> n;
	for (int i = 1; i <= n; i++)
		cin >> a[i];
	cin >> q;
	flg_A = true;
	for (int i = 1; i <= q; i++) {
		cin >> L[i] >> R[i];
		flg_A &= (L[i] == R[i]);
	}
	if (n <= 3000 || flg_A) {
		SLV1::slv();
		return ;
	}
}

int main() {
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	int T = 1;
//	cin >> T;
	while (T--)
		slv();
	return 0;
}
/*
预计25pts 
*/
