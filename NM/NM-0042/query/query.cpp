
#include <bits/stdc++.h>
//#define int long long

using namespace std;
int n;
int a[100005];
int sm[100005];
int main() {
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
    cin >> n;
    for (int i = 1; i <= n; i ++) {
    	cin >> a[i];
    	sm[i] = sm[i - 1] + a[i];
    }
    int T;
	cin >> T;
	while (T --) {
		unsigned long long res = 0;
		int L, R;
		cin >> L >> R;
            for (int i = 1; i <= n; i ++) {
			int nw = -0x7fffffff;
			for (int l = i; l >= 1; l --) {
				for (int r = i ; r <= n; r ++) {
					if (r - l + 1 >= L && r - l + 1 <= R) {
						nw = max(nw, sm[r] - sm[l - 1]);
					}
				}
			}
			unsigned long long now = i * nw;
			res ^= now;
		}
		cout << res << '\n';
 //        }
	}

	return 0;
}


