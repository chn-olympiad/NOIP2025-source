#include <bits/stdc++.h>

using namespace std;

const int kMaxN = 5005;

int n, m, a[kMaxN], w[kMaxN], p[kMaxN];

bool Solve() {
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
    return tm % 2;
}

int ans;

void Dfs(int step) {
    if (step > n) {
        ans += Solve() ^ 1;
        return;
    }
    w[step] = 1;
    Dfs(step + 1);
    w[step] = 2;
    Dfs(step + 1);
}

int main() {
	// freopen("sale.in", "r", stdin);
	// freopen("sale.out", "w", stdout);
	// freopen("candy7.in", "r", stdin);
	// freopen("out.txt", "w", stdout);
	ios::sync_with_stdio(0), cin.tie(0);
    cin >> n >> m;
    for (int i = 1; i <= n; i++) {
        cin >> a[i];
    }
    Dfs(1);
    cout << ans << ' ' << (1 << 19);
	return 0;
}
/*
ulimit -s 102400 && g++ -std=c++14 -O2 -static -o tmp2 tmp2.cpp && time ./tmp2
*/