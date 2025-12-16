/*
lougu uid : 755270
define int ll
º«µ√À„ø’º‰£°
9 : 04
*/
#include<bits/stdc++.h>
#define ll long long
#define int ll
#define fs first
#define se second
#define pii pair<int, int>
#define pipii pair<int, pii>
#define all(s) s.begin(), s.end()
#define lowbit(x) ((x) & -(x))
#define Mid int mid = (l + r) >> 1;
#define lp (p * 2)
#define rp (p * 2 + 1)
using namespace std;
inline void cmax(int &a, int b){if(a < b)a = b;}
inline void cmin(int &a, int b){if(a > b)a = b;}
const int INF = 3e18;
void solve(){
	int n, m;
	cin >> n >> m;
	vector<pii>s(n + 2, {0, 0});
	int d = INF;
	for(int i = 1; i <= n; i ++)
		cin >> s[i].fs >> s[i].se,
		cmin(d, s[i].fs + s[i].se);
	sort(s.begin() + 1, s.begin() + n + 1);
	int cost = 0, ans = (m / d) * 2;
	for(int i = 1; i <= n; i ++){
		cost += s[i].fs;
		cmax(ans, i + (m - cost) / d * 2);
	}
	cout << ans;
}
signed main(){
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	ios :: sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	int T = 1;
//	cin >> T;
	while(T --){
		solve();
	}
}

