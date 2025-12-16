#include<bits/stdc++.h>
#define ll long long
#define ft first
#define sd second
#define pii pair<int, int>
#define pll pair<ll, ll>
using namespace std;
const ll Mod = 998244353ll;
int c, t, n, m;
ll a[5005];
ll b[5005];
pll v[5005];
ll dp[5005];
bool cmp1(pll p1, pll p2) {
    ll v1 = p1.ft * p2.sd;
    ll v2 = p2.ft * p1.sd;
    if(v1 == v2) {
        return p1.ft > p2.ft;
    }
    return v1 > v2;
}
ll check1() {
    vector<pll> v;
    for(int i = 1; i <= n; i++) {
        v.push_back({a[i], b[i]});
    }
    sort(v.begin(), v.end(), cmp1);
    ll rem = m, ans = 0;
    for(pll p : v) {
        if(p.sd <= rem) {
            rem -= p.sd;
            ans += p.ft;
        }
    }
    return ans;
}
ll check2() {
    for(int i = 1; i <= n; i++) {
        for(int j = m; j >= b[i]; j--) {
            dp[j] = max(dp[j], dp[j - b[i]] + a[i]);
        }
    }
    return dp[m];
}
void brute() {
    int ans = 0;
    for(int i = 0; i < (1 << n); i++) {
        for(int j = 1; j <= n; j++) {
            if(i & (1 << (j - 1))) {
                b[j] = 2;
            } else {
                b[j] = 1;
            }
        }
        ll v1 = check1(), v2 = check2();
        if(v1 == v2) {
            ans++;
            //cout << "method " << ans << ": ";
            //for(int k = 1; k <= n; k++) {
            //    cout << b[k] << " ";
            //}
            //cout << "greedy_value = " << v1 << " DP_value = " << v2 << endl;
        }
        for(int k = 0; k <= m; k++) {
            dp[k] = 0;
        }
    }
    cout << ans << endl;
}
ll qpw(ll x, ll y) {
    ll res = 1;
    while(y) {
        if(y % 2 == 1) {
            res = res * x % Mod;
        }
        x = x * x % Mod;
        y /= 2;
    }
    return res;
}
bool chk1() {
    for(int i = 2; i <= n; i++) {
        if(a[i] != a[1]) {
            return 0;
        }
    }
    return 1;
}
void spec1() {
    cout << qpw(2, n) << endl;
}
bool cmp2(pll p1, pll p2) {
    if(p1.ft == p2.ft) {
        return p1.sd < p2.sd;
    }
    return p1.ft > p2.ft;
}
int main() {
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);
    cin >> c >> t;
    while(t--) {
        cin >> n >> m;
        for(int i = 1; i <= n; i++) {
            cin >> a[i];
        }
        if(n <= 10) {
            brute();
            for(int i = 0; i <= n; i++) {
                a[i] = b[i] = 0;
            }
        } else if(chk1()) {
            spec1();
        } else {
            cout << 0 << endl;
        }
    }
    return 0;
}
