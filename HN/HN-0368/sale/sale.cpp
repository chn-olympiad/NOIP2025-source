#include <bits/stdc++.h>

using namespace std;

const int kMaxN = 5005, kM = 998244353;

int c, T, n, m, a[kMaxN], binom[kMaxN][kMaxN], sum[kMaxN][kMaxN], ans, pw[kMaxN];

// int Fpow(int a, int b, int p, int r = 1) {
//     for (; b; b >>= 1, a = 1LL * a * a % p) {
//         if (b & 1) r = 1LL * r * a % p;
//     }
//     return r % p;
// }

void Init() {
    pw[0] = 1;
    for (int i = 1; i < kMaxN; i++) pw[i] = 2 * pw[i - 1] % kM;
    for (int i = 0; i < kMaxN; i++) {
        binom[i][0] = 1;
        for (int j = 1; j <= i; j++) {
            binom[i][j] = (binom[i - 1][j - 1] + binom[i - 1][j]) % kM;
        }
        for (int j = i; ~j; j--) {
            sum[i][j] = (sum[i][j + 1] + binom[i][j]) % kM;
        }
    }
}

int p[kMaxN], w[kMaxN];
long long f[kMaxN];

long long SolveRight() {
    long long ret = 0;
    fill(f, f + 1 + m, -1e18);
    f[0] = 0;
    for (int i = 1; i <= n; i++) {
        for (int j = m; j >= w[i]; j--) {
            f[j] = max(f[j], f[j - w[i]] + a[i]);
        }
    }
    for (int i = 0; i <= m; i++) ret = max(ret, f[i]);
    return ret;
}

long long SolveWrong() {
    for (int i = 1; i <= n; i++) p[i] = i;
    sort(p + 1, p + 1 + n, [](int i, int j) {
        return 1. * a[i] / w[i] != 1. * a[j] / w[j] ?
                1. * a[i] / w[i] > 1. * a[j] / w[j] :
                a[i] > a[j];
    });
    long long ret = 0;
    long long tm = m;
    for (int i = 1; i <= n; i++) {
        if (tm >= w[p[i]]) {
            tm -= w[p[i]], ret += a[p[i]];
        }
    }
    return ret;
}

void Dfs(int step, int sum) {
    if (sum + (n - step + 1) * 2 <= m) {
        ans = (ans + pw[n - step + 1]) % kM;
        return;
    }
    if (step > n) {
        ans += SolveRight() == SolveWrong();
        return;
    }
    w[step] = 1;
    Dfs(step + 1, sum + 1);
    w[step] = 2;
    Dfs(step + 1, sum + 2);
}

int main() {
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	// freopen("sale5.in", "r", stdin);
	// freopen("out.txt", "w", stdout);
	ios::sync_with_stdio(0), cin.tie(0);
    for (Init(), cin >> c >> T; T; T--, ans = 0) {
        cin >> n >> m;
        for (int i = 1; i <= n; i++) {
            cin >> a[i];
        }
        sort(a + 1, a + 1 + n);
        if (m == 2 * n - 1) {
            cout << pw[n] << '\n';
        } else if (m == 2 * n - 2) {
            cout << (pw[n] - (a[2] > a[1] && a[2] / 2. < a[1]) + kM) % kM << '\n';
        } else if (m == 2) {
            for (int i = n - 1; i; i--) {
                if (a[i] <= a[n] / 2) continue;
                int pos = lower_bound(a + 1, a + 1 + n, a[n] - a[i]) - a - 1;
                ans = (ans + pw[pos]) % kM;
            }
            cout << (pw[n] - ans + kM) % kM << '\n';
        } else if (1 <= c && c <= 5) {
            Dfs(1, 0);
            cout << ans << '\n';
        } else if (c == 10 || c == 11 || c == 12 || c == 19 || c == 20) {
            // cerr << "!\n";
            for (int i = 1, l = 0; i <= n; i++) {
                for (l = max(l, i); a[l + 1] == a[i]; l++) {
                }
                // cout << l << ' ';
                for (int j = 1; j <= n - i + 1; j++) {
                    if ((m - j) % 2 == 0 || m <= j || m >= j + (n - j) * 2) continue;
                    int k = n - i + 1 - j, t = k - (m - j) / 2;
                    if ((m - j) / 2 < k) {
                        for (int x = l + 1; x <= n; x++) {
                            ans = (ans + 1LL * binom[x - i - 1][t - 1] * binom[n - x][k - t]) % kM;
                        }
                        // ans = (ans + binom[n - i][j - 1]) % kM;
                    }
                }
                // cout << ans << '\n';
                // break;
            }
            cout << (pw[n] - ans + kM) % kM << '\n';
        }
    }
	return 0;
}
/*
ulimit -s 102400 && g++ -std=c++14 -O2 -static -o sale sale.cpp && time ./sale

4 2
4 4 5 6
*/