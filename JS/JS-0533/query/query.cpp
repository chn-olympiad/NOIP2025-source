#include <bits/stdc++.h>
using namespace std;
const int N = 5e4 + 5;
const unsigned long long mod = 1 << 64;
typedef long long LL;
int n, q;
int a[N];
LL s[N];
int main() {
    freopen("query.in", "r", stdin);
    freopen("query.out", "w", stdout);
    scanf("%d", &n);
    for(int i = 1; i <= n; i++) {
        scanf("%d", &a[i]);
        s[i] = s[i - 1] + a[i];
    }
    scanf("%d", &q);
    while(q--) {
        int l, r;
        scanf("%d%d", &l, &r);
        unsigned long long ans = 0;
        for(int i = 1; i <= n; i++) {
            LL ansi = -5e10;
            for(int len = l; len <= r; len++) {
                int head = max(1, i - len + 1), tail = min(n - len + 1, i);
                for(int j = head; j <= tail; j++)
                    ansi = max(ansi, s[j + len - 1] - s[j - 1]);
            }
            cout << i * ansi << endl;
            ans ^= ansi % mod * i % mod;
        }
        printf("%ulld\n", ans);
    }
    return 0;
}
