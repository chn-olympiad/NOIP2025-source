#include <bits/stdc++.h>

using namespace std;

using ll = long long;
using pii = pair<int, int>;

constexpr int mod = 998244353;

int qpow(int a, int b) {
    int res = 1;
    for (; b; b >>= 1, a = 1ll * a * a % mod)
        if (b & 1) res = 1ll * res * a % mod;
    return res;
}

int main() {
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	int cid, tt; cin >> cid >> tt;
	while (tt--) {
	    int n, m; cin >> n >> m;
	    vector<int> a(n);
	    for (int i = 0; i < n; i++) cin >> a[i];
	    
	    if (cid <= 5) {
	        int ans = 0;
	        for (int msk = 0; msk < 1 << n; msk++) {
	            vector<int> w(n);
	            for (int i = 0; i < n; i++)
	               if (msk >> i & 1) w[i] = 2;
	               else w[i] = 1;
	            vector<ll> f(m + 5);
	            for (int i = 0; i < n; i++)
	               for (int j = m; j >= w[i]; j--)
	                   f[j] = max(f[j], f[j - w[i]] + a[i]);
	            vector<int> ord(n); iota(ord.begin(), ord.end(), 0);
	            sort(ord.begin(), ord.end(), [&](int i, int j) {
	                if (a[i] * w[j] != a[j] * w[i]) return a[i] * w[j] > a[j] * w[i];
	                if (a[i] != a[j]) return a[i] > a[j];
	                return i < j;
                });
                ll res = 0; int mm = m;
                for (int i = 0; i < n; i++)
                    if (mm >= w[ord[i]]) {
                        res += a[ord[i]];
                        mm -= w[ord[i]];
                    }
                if (res == f[m])
                    ans++;
//                else {
//                    debug("invalid configuration\n");
//                    for (int i = 0; i < n; i++)
//                        debug("%d ", w[i]);
//                    debug("\n\n");
//                }
            }
            cout << ans << "\n";
        } else if (7 <= cid && cid <= 9 || 14 <= cid && cid <= 15) { // m = 2
            cout << qpow(2, n) << "\n";
        } else if (cid == 16 || cid == 18) {
            cout << qpow(2, n) << "\n";
        } else if (cid == 17) {
            set<int> st;
            for (int x: a) st.emplace(x);
            sort(a.begin(), a.end());
            int d = 0;
            if (n >= 2 && st.size() == n && 2 * a[0] >= a[1]) d = 1;
            cout << (qpow(2, n) - d + mod) % mod << "\n";
        } else if (10 <= cid && cid <= 12 || 19 <= cid && cid <= 20) { // B
            cout << qpow(2, n) << "\n";
        } else {
            cout << qpow(2, n) << "\n";
        }
    }
	return 0;
}

/*
input:
0 1
5 5
483903342 335678433 241951671 241951671 251607302 
output:
23

input:
0 1
5 8
220765287 220765287 385102324 274559302 441530574
output:
32

input:
0 1
3 2
1 3 5
output:
6

input:
0 1
5 2
1 2 3 4 5
output:

*/
