#include<bits/stdc++.h>
#define int long long
#define ll long long
using namespace std;
const int N = 5e3 + 5;
const int mod = 998244353;
int ID;
int n, m, a[N];
int w[N];
ll ansi;

struct node {
    int id;
    double v;
}b[N];

ll qpow(ll x, int y) {
    ll cur = 1;
    while(y) {
        if(y & 1) cur = cur * x % mod;
        x = x * x % mod;
        y >>= 1;
    }
    return cur;
}

bool cmp(node x, node y) {
    return x.v < y.v;
}

// bool check() {
//     for(int i = 1; i <= n; ++i) 
//         b[i].id = i, b[i].v = a[i] / w[i];
//     sort(b + 1, b + n + 1, cmp);
//     ll sum = 0, mon = m;
//     for(int i = n; i >= 1; --i) {
//         if(m < w[i]) continue;
//         m -= w[i];
//         sum += a[b[i].id];
//     }



// void dfs(int x) {
//     if(x == n + 1) {
//         ansi += check();
//         return;
//     }
//     w[x] = 1;
//     dfs(x + 1);
//     w[x] = 2;
//     dfs(x + 1);
// }

void solve() {
    cin >> n >> m;
    for(int i = 1; i <= n; ++i)
        cin >> a[i];
    sort(a + 1, a + n + 1);
    if(ID <= 5) {
        // dfs(1);
        return;
    }
    if(ID >= 7 && ID <= 9) {
        for(int j = n; j >= 1; --j) {
            if(a[j] * 2 <= a[n]) break;
            //w[a[n]] = 2, every item that is more valuable than half the a[n] should be set as 2, and the others don't matter
            for(int i = 1; i <= j; ++i) {
                if(a[i] * 2ll > a[j]) {
                    ansi = (ansi + qpow(2, i - 1)) % mod;
                    break;
                }
            }
            //w[a[n]] = 1, choose a[j] as the other one and it should be set as 1
            //k\in (j, i) ---> 2, k\in [1, j) ---> 1 or 2
            for(int i = j - 1; i >= 1; --i)
                ansi = (ansi + qpow(2, i - 1)) % mod;
        }
        cout << (ansi + 1) % mod << "\n";
        ansi = 0;
    }
    if((ID >= 10 && ID <= 12) || ID == 19 || ID == 20) {
        cout << qpow(2, n - m) << "\n";
        return;
    }
}

signed main() {
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    ios :: sync_with_stdio(false);
    int t;
    cin >> ID >> t;
    while(t--)
        solve();
    return 0;
}
//give up
//sleep zzz
//zzzzzzzzzzzzzzzzzzzzzzzzzzzzzzzzzzzzz
//sleep for 1.5 hours, paly games for 1.5 hour, write balalala for 1 hour, code for half an hour
//what an excellent strategy in test!
//hungry
//firebig
//Away from OI