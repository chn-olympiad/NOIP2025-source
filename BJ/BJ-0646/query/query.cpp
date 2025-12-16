#include <bits/stdc++.h>
using namespace std;
#define ll long long
constexpr int N = 5e4 + 5;
ll pre[N];
int n, a[N], q;
__int128 mod = 1;
void print(__int128 x){
    if(x <= 9) {
        putchar(x % 10 + '0');
        return;
    }
    print(x / 10);
    putchar(x % 10 + '0');
}
int main() {
    freopen("query.in", "r", stdin);
    freopen("query.out", "w", stdout);
    for (int i = 0; i < 64; i++) mod *= 2;
    scanf("%d", &n);
    for (int i = 1; i <= n; i++) scanf("%d", &a[i]), pre[i] = pre[i - 1] + a[i];
    for (scanf("%d",&q); q--; ) {
        int L, R;
        scanf("%d%d", &L, &R);
        __int128 ans = 0;
        for (int i = 1; i <= n; i++) {
            ll sum = -1e18;
            for (int len = L; len <= R; len++) {
                for (int l = i - len + 1, r = i; r <= i + len - 1; l++, r++) {
                    if(l<1) continue;
                    if(r>n) break;
                    // printf("%d %d\n", l, r);
                    sum = max(sum, pre[r] - pre[l - 1]);
                }
            }
            // printf("%lld\n", sum);
            ans ^= ((__int128)i * sum % mod + mod) % mod;
        }
        // putchar('\n');
        print(ans);
        putchar('\n');
    }
    return 0;
}
