#include <bits/stdc++.h>
#define int long long
#define File(x) freopen(x".in", "r", stdin), freopen(x".out", "w", stdout)
#define rep(i, l, r) for (int i = (l), i##END = (r); i <= i##END; i ++)
#define dwn(i, r, l) for (int i = (r), i##END = (l); i >= i##END; i --)
using namespace std;

typedef unsigned long long ull;
const int N = 5e4 + 5;
int n, q, sum[N], a[N], Pl[N], Pr[N];

namespace Sub1{
	const int MAXN = 3005;
	int ans[MAXN][MAXN];
	signed main(){
		rep(len, 1, n){
		deque<int> Q;
		rep(i, 1, n){
			if (i + len - 1 <= n){
			while (!Q.empty() && sum[i + len - 1] - sum[i - 1] >= sum[Q.back()] - sum[Q.back() - len])
				Q.pop_back();
			Q.push_back(i + len - 1);}
			ans[i][len] = sum[Q.front()] - sum[Q.front() - len];
			while (!Q.empty() && Q.front() <= i) Q.pop_front();
		}
//		rep(i, 1, n) cout << i << ' ' << len << ' ' << ans[i][len] << '\n';
		}
		while (q --){
		int L, R; cin >> L >> R;
		ull res = 0;
		rep(i, 1, n){
			int tmp = -1e18;
			rep(j, L, R) tmp = max(tmp, ans[i][j]);
			tmp = tmp * i;
			res = res ^ tmp;
		} cout << res << '\n';
		}
	}
}

namespace Sub2{
	int Ps[N];
	signed main(){
		rep(Z, 1, q){
			int Ql = Pl[Z], Qr = Pr[Z];
			deque<int> Q;
			int len = Ql;
			rep(i, 1, n){
				if (i + len - 1 <= n){
				while (!Q.empty() && sum[i + len - 1] - sum[i - 1] >= sum[Q.back()] - 
					sum[Q.back() - len])
					Q.pop_back();
					Q.push_back(i + len - 1);}
				Ps[i] = sum[Q.front()] - sum[Q.front() - len];
				while (!Q.empty() && Q.front() <= i) Q.pop_front();
			}
			ull Fans = 0;
			rep(i, 1, n) Fans = Fans ^ (i * Ps[i]);
			cout << Fans << "\n";
		}
	}
}

namespace Sub3{
	int Pans[N][33], Qans[N][33][33];
	signed main(){
		int Lim = 32;
		rep(len, 1, Lim){
			deque<int> Q;
			rep(i, 1, n){
			if (i + len - 1 <= n){
			while (!Q.empty() && sum[i + len - 1] - sum[i - 1] >= sum[Q.back()] - sum[Q.back() - len])
				Q.pop_back();
			Q.push_back(i + len - 1);}
			Pans[i][len] = sum[Q.front()] - sum[Q.front() - len];
			while (!Q.empty() && Q.front() <= i) Q.pop_front();
			}
		}
		rep(i, 1, n) rep(L1, 1, Lim) rep(L2, L1, Lim){
			if (L1 == L2) Qans[i][L1][L2] = Pans[i][L1];
			else Qans[i][L1][L2] = max(Qans[i][L1][L2 - 1], Pans[i][L2]);
		}
		rep(Z, 1, q){
			int Ql = Pl[Z], Qr = Pr[Z];
			ull Fans = 0;
			rep(i, 1, n) Fans = Fans ^ (Qans[i][Ql][Qr] * i);
			cout << Fans << '\n';
		}
	}
}

signed main(){	
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	//froepen("recall.ans", "r", stdout);
	// Please subscribe luogu uid = 486677 because he is so vegetable
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	cin >> n;
	rep(i, 1, n) cin >> a[i]; cin >> q;
	sum[0] = 0;
	rep(i, 1, n) sum[i] = sum[i - 1] + a[i];
	if (n <= 3000) Sub1 :: main();
	rep(i, 1, q) cin >> Pl[i] >> Pr[i];
	bool Flg = 1;
	rep(i, 1, q) if (Pl[i] != Pr[i]) Flg = 0;
	if (Flg) Sub2 :: main();
	else Sub3 :: main();
	return 0;
}
