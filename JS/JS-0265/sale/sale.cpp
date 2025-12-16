#include <bits/stdc++.h>
using namespace std;
const long long mod = 998244353;
long long c, t, n, m;
long long ans;
long long pow(long long n) {
    long long a = 2, tmp = 1;
    while(n) {
        if(n % 2 == 1) {
            tmp *= a;
            tmp %= mod;
        }
        a *= a;
        a %= mod;
        n /= 2;
    }
    return tmp % mod;
}
struct Node {
    long long num, id;
}a[5005], b[5005];
bool cmp(Node A, Node B) {
    if(x.num != y.num) {
        return x.num > y.num;
    }
    return x.id < y.id;
}
int main() {
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    scanf("%lld %lld", &c, &t);
    while(t--) {
        memset(a, 0, sizeof(a));
        scanf("%lld %lld", &n, &m);
        for(int i = 1; i <= n; i++) {
            scanf("%lld", &b[i].num);
            b[i].id = i;
            a[i].num = b[i].num * 2;
            a[i].id = i;
        }
        ans = pow(n);
        if (m == 2) {
            sort(a + 1, a + 1 + n, cmp);
            sort(b + 1, b + 1 + n, cmp);
        }
        printf("%lld\n", ans);
    }
    return 0;
}

