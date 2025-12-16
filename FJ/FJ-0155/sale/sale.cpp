#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll gets() {
    int input = getchar();
    ll ret = 0, neg = 1;
    while(input < '0' || input > '9') {
        if(input == '-') {
            neg = -1;
        }
        input = getchar();
    }
    while(input >= '0' && input <= '9') {
        ret = input - '0' + ret * 10;
        input = getchar();
    }
    return ret * neg;
}
void puts(ll output) {
    if(output < 0) {
        putchar('-');
        output = - output;
    }
    if(output > 9) {
        puts(output / 10);
    }
    putchar(char(output % 10 + '0'));
}
const ll INF = 1e18 + 7, mod = 998244353;
const int N = 1e5 + 7;
int c, t;
void mul(ll &a, ll b) {
    a = a * (b + mod) % mod;
}
void inc(ll &a, ll b) {
    a = (a + b + mod) % mod;
}
ll qp(ll a, ll b) {
    ll ret = 1;
    while(b) {
        if(b & 1) mul(ret, a);
        mul(a, a);
        b >>= 1;
    }
    return ret;
}
ll ind[N], inp[N], inv[N], qpt[N], tmpt = 2;
ll comb(int a, int b) {
    return ind[a] * inp[b] % mod * inp[a - b] % mod;
}
int main() {
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    // ios::sync_with_stdio(false);
    // cin.tie(0);
    // cout.tie(0);
    ind[0] = inp[0] = inv[0] = ind[1] = inp[1] = inv[1] = 1;
    qpt[0] = 1, qpt[1] = 2;
    for(int i = 2; i < N; i ++) {
        inv[i] = inv[mod % i] * (mod - mod / i) % mod;
        ind[i] = ind[i - 1] * i % mod;
        inp[i] = inp[i - 1] * inv[i] % mod;
        mul(tmpt, 2);
        qpt[i] = tmpt;
    }
    c = (int)gets(), t = (int)gets();
    while(t --) {
        int n = (int)gets();
        ll m = gets();
        vector<ll> a(n);
        bool A = 1, B = 1;
        for(int i = 0; i < n; i ++) {
            a[i] = gets() * 2;
            if(i && a[i] != a[i - 1]) A = 0;
        }
        sort(a.begin(), a.end());
        // cout << "array\n";
        // for(int i = 0; i < n; i ++) {
        //     cout << a[i] <<  ' ';
        // }
        // cout << '\n';
        ll ans = 0;
        if(A) {
            // cout << "node a\n";
            // for(int i = ((m & 1) ^ 1); i < m && i <= n; i += 2) {
            //     inc(ans, comb(n, i));
            // }
        } else if(m == 2) {
            // cout << "node m = 2\n";
            int ed = (upper_bound(a.begin(), a.end(), a[n - 1] / 2) - a.begin());
            for(int i = n - 2; i >= ed; i --) {
                ll it = (lower_bound(a.begin(), a.end(), a[n - 1] - a[i]) - a.begin() - 1);
                inc(ans, qpt[it + 1]);
            }
        } else {
            // cout << "node pusu\n";
            for(__int128 s = 0; s < ((__int128)1 << n); s ++) {
                priority_queue<array<ll, 2>, vector<array<ll, 2>>, less<array<ll, 2>>> q;
                // cout << "try ";
                vector<int> w(n + 1), vv(n + 1);
                for(int k = 0; k < n; k ++) {
                    int val = ((s & (1 << k)) >> k) + 1;
                    // cout << val << ' ';
                    w[k] = val, vv[k] = a[k];
                    q.push({a[k] / val, val});
                }
                // cout << '\n';
                // ll tot = 0, sec = 0, lst = 0, tre = 0;
                ll tot = 0, tmp = 0;
                while(!q.empty() && tot < m) {
                    while(!q.empty() && q.top()[1] + tot > m) {
                        // if(!tre) tre = q.top()[0] * 2;
                        // cout << "pop " << q.top()[0] << ' ' << q.top()[1] << '\n';
                        q.pop();
                    }
                    if(q.empty()) break;
                //     // cout << "use " << q.top()[0] << ' ' << q.top()[1] << '\n';
                    if(q.top()[1] == 1) {
                //         sec = lst;
                //         lst = q.top()[0];
                        tmp += q.top()[0];
                        tot ++;
                    } else {
                        tmp += q.top()[0] * 2;
                        tot += 2;
                    }
                    q.pop();
                }
                vector<ll> f(m + 1);
                tot = 0;
                for(int i = 0; i < n; i ++) {
                    for(int j = m; j >= w[i]; j --) {
                        f[j] = max(f[j], f[j - w[i]] + vv[i]);
                        tot = max(f[j], tot);
                    }
                }
                if(tot > tmp) {
                    inc(ans, 1);
                }
                // if(tot < m) sec = 0;
                // // cout << sec << ' ' << lst << ' ' << tre << '\n';
                // if(lst && sec + lst < tre) {
                //     inc(ans, 1);
                //     // cout << "count\n";
                // }
            }
        }
        mul(ans, -1);
        inc(ans, qpt[n]);
        puts(ans);
        putchar('\n');
    }
    return 0;
}
//g++ -g sale.cpp -o s -std=c++14 -O2 -Wall -Wextra -Wconversion -Wshadow -fsanitize=address,undefined
