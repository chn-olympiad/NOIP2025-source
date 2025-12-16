#include <bits/stdc++.h>

#define fin(s) freopen(s".in", "r", stdin)
#define fout(s) freopen(s".out", "w", stdout)

using i64 = long long;
using namespace std;

template<typename T>
void read(T &x) {
    char ch = getchar();
    T f = 1;
    while (!isdigit(ch)) {
        f -= (ch == '-') << 1;
        ch = getchar();
    }
    while (isdigit(ch)) {
        x = (x << 1) + (x << 3) + (ch & 15);
        ch = getchar();
    }
    x *= f;
}
template<typename T, typename ...L>
void read(T &x, L &...y) {
    read(x);
    read(y...);
}

int main() {
    fin("candy");
    fout("candy");

    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    i64 m;
    cin >> n >> m;

    i64 r = 1E18;

    vector<int> x(n), y(n);
    for (int i = 0; i < n; ++i) {
        cin >> x[i] >> y[i];
        r = min<i64>(r, x[i] + y[i]);
    }

    sort(x.begin(), x.end());

    i64 cur = 0;
    i64 ans = -1;

    for (int i = 0; i <= n; ++i) {
        if (cur > m) {
            break;
        }
        ans = max(ans, i + (m - cur) / r * 2);
        if (i < n) {
            cur += x[i];
        }
    }

    cout << ans << "\n";

    return 0;
}