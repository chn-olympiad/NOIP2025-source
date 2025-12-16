#include <bits/stdc++.h>

using namespace std;

typedef long long LL;

const int N = 5e4 + 10, mod = 998244353;

int n, m;
int a[N];

LL qpow(LL a, LL b) {
    LL res = 1;
    while (b) {
        if (b & 1) res = res * a % mod;
        a = a * a % mod;
        b >>= 1;
    }
    return res;
}

void solve1() {
    cin >> n >> m;
    for (int i = 1; i <= n; i++) {
        cin >> a[i];
    }

    cout << qpow(2, n) << "\n";
}

void solve2() {
    cin >> n >> m;
    for (int i = 1; i <= n; i++) {
        cin >> a[i];
    }

    sort(a + 1, a + n + 1);
    if (a[n] == a[n - 1]) {
        int id = n - 1;
        while (a[id] == a[id - 1]) id--;
        cout << (qpow(2, n - id + 1) - ((n - id + 1) * (n - id) / 2 + n - id + 2)) % mod * qpow(2, id - 1) % mod << '\n';
    } else {
        int id = n - 1;
        while (a[id] == a[id - 1]) id--;
        cout << (qpow(2, n - id) - (n - id)) % mod * qpow(2, id - 1) % mod << '\n';
    }
}

void solve3() {
    cin >> n >> m;
    for (int i = 1; i <= n; i++) {
        cin >> a[i];
    }
    
    sort(a + 1, a + n + 1);

    if (a[1] * 2 > a[2]) cout << (qpow(2, n) % mod - 1) % mod << '\n';
    else cout << qpow(2, n) % mod << '\n';
}

void solve4() {
    cin >> n >> m;
    for (int i = 1; i <= n; i++) {
        cin >> a[i];
    }

    cout << qpow(2, n) << '\n';
}

int main() {
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int c, T;
    cin >> c >> T;

    if (c == 16) {
        while (T--) {
            solve1();
        }
    } else if ((c >= 7 && c <= 9) || (c >= 14 && c <= 15)) {
        while (T--) {
            solve2();
        }
    } else if (c == 17) {
        while (T--) {
            solve3();
        }
    } else {
        while (T--) {
            solve4();
        }
    }
    return 0;
}