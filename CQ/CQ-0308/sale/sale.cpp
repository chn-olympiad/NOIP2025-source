#include <bits/stdc++.h>

using namespace std;

const long long mod = 998244353;

long long n, m;
long long a[50005];

// 7, 8, 9, 14, 15
void Main1() {
}

void Main2() {
    long long ans = 1;
    for (int i = 1; i <= n; i ++) ans = ans * 2 % mod;
    cout << ans << endl;
}

int main() {
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    int c, t;
    cin >> c >> t;
    // c = 17;
    while (t --) {
        cin >> n >> m;
        for (int i = 1; i <= n; i ++) cin >> a[i];
        // cerr << "t: " << t << endl;
        if (c == 18) Main2();
        else Main2();
    }
    fclose(stdin);
    fclose(stdout);
    return 0;
}