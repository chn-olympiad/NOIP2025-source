#include <bits/stdc++.h>
using namespace std;
using i64 = long long;
const int N = 100010;
const i64 mod = 998244353;
int n, m;
i64 Pow[5010];
void initPow(){
    Pow[0] = 1;
    for (int i = 1; i <= 5000; i ++) {
        Pow[i] = Pow[i-1] * 2 % mod;
    }
}
int c, t;
int main() {
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
    initPow();
    cin >> c >> t;
    while (t--)
    {
        int n, m;
        cin >> n >> m;
        cout << Pow[n] << '\n';
    }
    return 0;
}