#include <bits/stdc++.h>

#define int long long

#define rep(i, l, r) for (int i = l; i <= r; i++)
#define per(i, l, r) for (int i = r; i >= l; i--)

using namespace std;

const int N = 5e4 + 5;

pair<int, int> b[N];

multiset<int> st;

int n, q, a[N], sum[N], val[35], mx[35], mid[35][35];
unsigned int ans[N];

signed main() {
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
//	freopen("query.ans", "w", stdout);

	ios::sync_with_stdio(false);
	cin.tie(0);

    cin >> n;

    rep (i, 1, n) {
        cin >> a[i];
        sum[i] = sum[i - 1] + a[i];
    }

    cin >> q;

    int pval = 0;

    rep(i, 1, q) {
        cin >> b[i].first >> b[i].second;
        pval = max(pval, b[i].second);
    }

    int cvv = min(32ll, n);

    if (pval <= 32) {
        rep (i, 1, n) {
            rep (j, 0, cvv) {
                val[j] = -1e12;
                mx[j] = -1e12;
            }

            val[0] = a[i];
            mx[1] = a[i];

            rep (j, 2, cvv) {
            	if (i - (j - 1) >= 1) {
                	val[j - 1] = val[j - 2] + a[i - (j - 1)];
				}

                rep (k, 0, j - 2) {
                    if (i - k + j - 1 > n) {
                        val[k] = -1e12;
                    } else if(i - k >= 1) {
                        val[k] += a[i - k + j - 1];
                    }
                }

                rep (k, 0, j - 1) {
                    mx[j] = max(mx[j], val[k]);
                }
            }

            rep (j, 1, cvv) {
                mid[j][j] = mx[j];

                rep (k, j + 1, cvv) {
                    mid[j][k] = max(mid[j][k - 1], mx[k]);
                }
            }

            rep (j, 1, q) {
            	unsigned int vv = (i * mid[b[j].first][b[j].second]);
            	
            	if (vv < 0) {
            		vv = -vv;
            		unsigned int p = 18446744073709551615ull;
            		vv = p - vv + 1;
				}
				
                ans[j] ^= vv;
            }
        }
	
	    rep (i, 1, q) {
	        cout << ans[i] << '\n';
	    }
	    
	    return 0;
    }

    return 0;
}