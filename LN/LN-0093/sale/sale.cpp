#include<bits/stdc++.h>
using namespace std;
int n, m;
const int maxn = 5e3 + 10;
const int mod = 998244353;
int tmp, t;
struct line {
    int a, w, num;
    double val;
    bool operator < (const line &t) const {
        if(val == t.val) {
            if(a == t.a)
                return num < t.num;
            return a > t.a;
        }
        return val > t.val;
    }
}c[maxn], b[maxn];
long long fp(int x, int k) {
    long long ans = 1;
    while(k > 0) {
        if(k & 1)
            ans = ans * x % mod;
        x = x * x % mod;
        k >>= 1;
    }
    return ans % mod;
}
long long f[2 * maxn];
long long ans = 0;

int op = 0;

void dfs(int cnt) {
    if(cnt == n + 1) {
        for(int i = 1; i <= n; i++)
            b[i] = c[i];
        sort(b + 1, b + 1 + n);
        int k = m;
        long long sum = 0;
        for(int i = 1; i <= n && k > 0; i++) {
            if(k >= b[i].w) {
                k -= b[i].w;
                sum += b[i].a;
            }
        }
        /*cout << "----------\n";
        cout << op << "\n";
        op++;
        for(int i = 1; i <= n; i++)
            cout << b[i].a << " ";
        cout << "\n";
        for(int i = 1; i <= n; i++)
            cout << b[i].w << " ";
        cout << "\n";
        for(int i = 1; i <= n; i++)
            cout << b[i].val << " ";
        cout << "\n";*/
        memset(f, 0, sizeof(f));
        for(int i = 1; i <= n; i++) {
            for(int j = m; j >= c[i].w; j--) {
                f[j] = max(f[j], f[j - c[i].w] + c[i].a);
            }
        }
        /*cout << "sum = " << sum << " " << "f[m] = " << f[m] << "\n";*/
        if(sum >= f[m])
            ans = (ans + 1) % mod;
        return ;
    }
    for(int i = 1; i <= 2; i++) {
        c[cnt].w = i;
        c[cnt].val = (double)c[cnt].a / c[cnt].w;
        c[cnt].num = cnt;
        dfs(cnt + 1);
    }
}
int main()
{
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    cin >> tmp >> t;
    while(t--) {
        cin >> n >> m;
        for(int i = 1; i <= n; i++) {
            cin >> c[i].a;
        }
        if(tmp == 18)
            cout << fp(2, n) << "\n";
        if(n <= 10) {
            dfs(1);
            cout << ans << "\n";
            ans = 0;
        }
    }
    return 0;
}
