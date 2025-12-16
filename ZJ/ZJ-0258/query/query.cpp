#include<bits/stdc++.h>
using namespace std;
namespace my_namespace {

using ll = long long;
using ull = unsigned long long;
const ll N = 5e4 + 10, mod = 998244353;
ll a[N], f[N][32];
ll query(ll l, ll r) {
    ll k = (ll)log2(r - l + 1);
    return max(f[l][k], f[r - (1<<k) + 1][k]);
}
int l[N], r[N];
void main() {
    ll n;
    cin >> n;
    for (ll i = 1; i <= n; i++) cin >> a[i], a[i] += a[i-1], f[i][0] = a[i];
    for (ll j = 1; j <= 27; j++) {
        for (ll i = 1; i + (1<< j) -1  <= n; i++) {
            f[i][j] = max(f[i][j-1], f[i + (1<<(j-1))][j-1]);
        }
    }
    ll q;
    cin >> q;
    bool Subtask1 = 1, Subtask2 = 1;
    for (int cas = 1; cas <= q; cas++) {
        cin >> l[cas] >> r[cas];
        if(r[cas] > 32) Subtask2 = 0;
        if(l[cas] != r[cas]) Subtask1 = 0;
    }
    if(Subtask1) {
        for (int ccc = 1; ccc <= q; ccc++) {
            deque<int> q;
            int len = l[ccc];
            ull ans = 0;
            for (int i = 1; i <= n; i++) {
                while(!q.empty() && q.front() < i) q.pop_front();
                if(i + len - 1 <= n) {
                    while(!q.empty() && a[q.back()] - a[q.back() - len] < a[i + len - 1] - a[i-1])
                        q.pop_back();
                    q.push_back(i + len - 1);
                }
                ans ^= (unsigned long long) ((a[q.front()] - a[q.front() - len])) * i;
            }
            cout << ans << "\n";
        }
        return ;
    }
    for (int cas = 1; cas <= q; cas++) {
        unsigned long long ans = 0;
        for (ll i = 1; i <= n; i++) {
            ll cnt = -1e9;
            for (ll j = max(1ll, i - r[cas] + 1); j <= i; j++) {
                ll nl = j + l[cas] - 1, nr = j + r[cas] - 1;
                nl = max(nl, i), nr = min(nr, n);
                if(nl <= nr) cnt = max(cnt, query(nl, nr) - a[j-1]);
            }
            unsigned long long temp = cnt;
            ans ^= (temp * i);
        }
        cout << ans << "\n";
    }
}

}
int main() {
    freopen("query.in", "r", stdin);
    freopen("query.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    int ttt = 1;
    while(ttt--) my_namespace::main();
    return 0;
}
/*
g++ -std=c++14 -Wall -Wextra -Wshadow -Wconversion -Wl,--stack=512000000 -fno-ms-extensions 1.cpp -o 1
*/
